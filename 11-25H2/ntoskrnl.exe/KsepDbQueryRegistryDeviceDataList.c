/*
 * XREFs of KsepDbQueryRegistryDeviceDataList
 * Callers:
 *     KseQueryDeviceDataList
 * Callees:
 *     KsepPoolAllocatePaged
 *     KsepPoolFreePaged
 *     KsepRegistryCloseKey
 *     KsepRegistryEnumValue
 *     KsepRegistryOpenKey
 *     KsepRegistryQueryKeyInformation
 *     KsepStringFree
 *     KsepStringTransform
 *     memmove
 */

__int64 __fastcall KsepDbQueryRegistryDeviceDataList(_WORD *a1, char *a2, unsigned int a3, _DWORD *a4)
{
  ULONG v4; // r15d
  int v6; // ebx
  PVOID Paged; // r14
  unsigned int v8; // edi
  char *v9; // r12
  NTSTATUS v10; // eax
  size_t v11; // rbx
  HANDLE KeyHandle; // [rsp+30h] [rbp-30h] BYREF
  size_t v14; // [rsp+38h] [rbp-28h] BYREF
  size_t v15; // [rsp+40h] [rbp-20h] BYREF
  size_t Size; // [rsp+48h] [rbp-18h] BYREF
  __int64 v17; // [rsp+50h] [rbp-10h] BYREF
  _WORD *v18; // [rsp+58h] [rbp-8h]

  v4 = 0;
  v17 = 0LL;
  v18 = 0LL;
  KeyHandle = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  Size = 0LL;
  v6 = KsepStringTransform((__int64)&v17, a1);
  if ( v6 >= 0 )
  {
    if ( (int)KsepRegistryOpenKey(
                L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Compatibility\\Device",
                v18,
                &KeyHandle) >= 0 )
    {
      v6 = KsepRegistryQueryKeyInformation(KeyHandle, &v14, &v15);
      if ( v6 >= 0 )
      {
        Paged = KsepPoolAllocatePaged(v14);
        if ( Paged )
        {
          if ( KsepPoolAllocatePaged(v15) )
          {
            v8 = 0;
            v9 = a2;
            while ( 1 )
            {
              v10 = KsepRegistryEnumValue(KeyHandle, v4, v14, Paged, (__int64 *)&Size);
              v6 = v10;
              if ( v10 == STATUS_NO_MORE_ENTRIES )
              {
                break;
              }
              if ( v10 < 0 )
              {
                goto LABEL_17;
              }
              v11 = Size;
              v8 += Size;
              if ( v8 <= a3 )
              {
                memmove(v9, Paged, Size);
                v9 += v11;
              }
              ++v4;
            }
            *a4 = v8 + 2;
            if ( (unsigned __int64)v8 + 2 <= a3 )
            {
              v6 = 0;
              *(_WORD *)&a2[2 * ((unsigned __int64)v8 >> 1)] = 0;
            }
            else
            {
              v6 = -1073741789;
            }
          }
          else
          {
            v6 = -1073741801;
          }
LABEL_17:
          KsepPoolFreePaged(Paged);
        }
        else
        {
          v6 = -1073741801;
        }
      }
    }
    else
    {
      v6 = -1073741275;
    }
    if ( KeyHandle )
    {
      KsepRegistryCloseKey(KeyHandle);
    }
  }
  KsepStringFree((__int64)&v17);
  return (unsigned int)v6;
}
