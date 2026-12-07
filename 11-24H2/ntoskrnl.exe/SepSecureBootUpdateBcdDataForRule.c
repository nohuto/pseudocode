/*
 * XREFs of SepSecureBootUpdateBcdDataForRule
 * Callers:
 *     SepSecureBootCorrectBcd
 * Callees:
 *     BcdGetElementData
 *     BcdSetElementDataWithFlags
 *     BiDeleteElement
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     SepSecureBootValidateBcdDataAgainstBcdRule
 */

__int64 __fastcall SepSecureBootUpdateBcdDataForRule(__int64 a1, void *a2, _BYTE *a3)
{
  _WORD *v3; // rdi
  ULONG v7; // ebp
  void *v8; // rsi
  int v9; // ebx
  NTSTATUS v10; // eax
  ULONG v11; // edx
  __int64 *p_Buffer; // r13
  NTSTATUS ElementData; // eax
  BCD_FLAGS v14; // r8d
  PVOID Pool2; // rax
  void *v16; // r9
  ULONG BufferSize; // [rsp+70h] [rbp+8h] BYREF
  __int64 Buffer; // [rsp+80h] [rbp+18h] BYREF

  v3 = (_WORD *)(qword_140E67EB8 + *(unsigned int *)(a1 + 8));
  Buffer = 0LL;
  *a3 = 0;
  v7 = 8;
  v8 = 0LL;
  v9 = 0;
  if ( (*(_BYTE *)v3 & 0x1F) != 8 )
  {
    v11 = *(_DWORD *)(a1 + 4);
    BufferSize = 8;
    p_Buffer = &Buffer;
    ElementData = BcdGetElementData(a2, v11, &Buffer, &BufferSize);
    v9 = ElementData;
    if ( ElementData == STATUS_BUFFER_TOO_SMALL || ElementData == STATUS_BUFFER_OVERFLOW )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, BufferSize, 'bSeS');
      v8 = Pool2;
      if ( !Pool2 )
      {
        return (unsigned int)-1073741670;
      }
      p_Buffer = (__int64 *)Pool2;
      v9 = BcdGetElementData(a2, *(_DWORD *)(a1 + 4), Pool2, &BufferSize);
      if ( v9 < 0 )
      {
LABEL_28:
        ExFreePoolWithTag(v8, 'bSeS');
        return (unsigned int)v9;
      }
    }
    if ( v9 < 0 || (v9 = SepSecureBootValidateBcdDataAgainstBcdRule(a1, p_Buffer, BufferSize), v9 < 0) )
    {
      if ( (*v3 & 0x1F) != 0 )
      {
        if ( (*v3 & 0x1F) == 1 )
        {
          v16 = v3 + 1;
          v7 = 1;
        }
        else
        {
          if ( (*v3 & 0x1F) != 5 && (*v3 & 0x1F) != 6 && (*v3 & 0x1F) != 7 )
          {
            if ( (*v3 & 0x1F) == 8 )
            {
              v9 = -1073741275;
            }
            else
            {
              v9 = -1069350909;
            }
            goto LABEL_27;
          }
          v16 = v3 + 1;
        }
      }
      else
      {
        v7 = (unsigned __int16)v3[1];
        v16 = v3 + 2;
      }
      v9 = BcdSetElementDataWithFlags(a2, *(_DWORD *)(a1 + 4), v14, v16, v7);
      if ( v9 >= 0 )
      {
        *a3 = 1;
      }
    }
LABEL_27:
    if ( !v8 )
    {
      return (unsigned int)v9;
    }
    goto LABEL_28;
  }
  if ( !v3[1] )
  {
    v10 = BiDeleteElement(a2, *(_DWORD *)(a1 + 4));
    v9 = v10;
    if ( v10 == STATUS_NOT_FOUND )
    {
      return 0;
    }
    else if ( v10 >= 0 )
    {
      *a3 = 1;
    }
  }
  return (unsigned int)v9;
}
