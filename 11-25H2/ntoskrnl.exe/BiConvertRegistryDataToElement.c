/*
 * XREFs of BiConvertRegistryDataToElement
 * Callers:
 *     BcdGetElementDataWithFlags
 * Callees:
 *     BiConvertBootEnvironmentDeviceToElement
 *     BiLogMessage
 *     BiResolveLocateDevice
 *     ExFreePoolWithTag
 *     memmove
 *     RtlGUIDFromString
 *     RtlInitUnicodeString
 */

__int64 __fastcall BiConvertRegistryDataToElement(
        HANDLE BcdObjectHandle,
        int *SourceString,
        __int64 Size,
        unsigned int a4,
        __int16 a5,
        GUID *Guid,
        unsigned int *a7)
{
  unsigned int *v7; // r14
  unsigned int v8; // r13d
  unsigned int v9; // edi
  PCWSTR v10; // r15
  unsigned int v12; // esi
  char v13; // r12
  __int64 v14; // rbx
  GUID *v15; // rdi
  int v16; // ebx
  __int64 v17; // rax
  unsigned int v18; // ecx
  GUID *v20; // r12
  const wchar_t *v21; // rdx
  const wchar_t *v22; // rdx
  GUID *v23; // rcx
  GUID *v24; // rcx
  unsigned int *v25; // rdi
  __int64 v26; // rdx
  GUID *v27; // rbx
  PVOID P; // [rsp+30h] [rbp-20h] BYREF
  UNICODE_STRING DestinationString; // [rsp+38h] [rbp-18h] BYREF
  size_t Sizea; // [rsp+98h] [rbp+48h] BYREF

  v7 = a7;
  v8 = 0;
  v9 = Size;
  P = 0LL;
  LODWORD(Sizea) = 0;
  v10 = (PCWSTR)SourceString;
  v12 = 0;
  DestinationString = 0LL;
  if ( (HIBYTE(a4) & 0xF) == 1 )
  {
    if ( (unsigned int)Size < 0x1C )
    {
      v22 = L"Insufficient length for BCD element. Length %lu Required %lu DataType: %lu";
      goto LABEL_62;
    }
    if ( (unsigned int)SourceString[6] + 16LL != (unsigned int)Size )
    {
      v22 = L"Unexpected length for BCD element. Length %lu Expected: %lu DataType: %lu";
      goto LABEL_62;
    }
    v16 = BiConvertBootEnvironmentDeviceToElement(SourceString + 4, a4, a5, &P, &Sizea);
    if ( v16 < 0 )
    {
      v12 = Sizea;
      goto LABEL_18;
    }
    v25 = (unsigned int *)P;
    if ( *(_DWORD *)P == 8 )
    {
      if ( (a5 & 0x100) != 0 )
      {
        BiLogMessage(4LL, (__int64)L"BCD resolve locate not supported. Status: %x", 3221225659LL);
      }
      else if ( (int)BiResolveLocateDevice(BcdObjectHandle, P) >= 0 )
      {
        v26 = v25[6];
        v12 = Sizea - v26;
        memmove(v25, (char *)v25 + v26, (unsigned int)(Sizea - v26));
        goto LABEL_71;
      }
    }
    v12 = Sizea;
LABEL_71:
    if ( v12 > *v7 )
    {
      v16 = -1073741789;
      ExFreePoolWithTag(v25, 'KDCB');
      goto LABEL_11;
    }
    v27 = Guid;
    memmove(Guid, v25, v12);
    *(GUID *)&v27->Data2 = *(GUID *)v10;
    ExFreePoolWithTag(v25, 'KDCB');
    goto LABEL_10;
  }
  if ( (HIBYTE(a4) & 0xF) == 2 )
  {
    if ( (_DWORD)Size && (Size & 1) == 0 )
    {
      v13 = 0;
      v12 = Size;
      v14 = (unsigned int)Size;
      if ( *(_WORD *)((char *)SourceString + (unsigned int)Size - 2) )
      {
        v9 = Size + 2;
        v13 = 1;
        v12 = Size + 2;
      }
      if ( v9 <= *a7 )
      {
        v15 = Guid;
        memmove(Guid, SourceString, (unsigned int)Size);
        if ( v13 )
        {
          *(_WORD *)((char *)&v15->Data1 + v14) = 0;
        }
        goto LABEL_10;
      }
LABEL_43:
      v16 = -1073741789;
      goto LABEL_11;
    }
    goto LABEL_28;
  }
  if ( (HIBYTE(a4) & 0xF) != 3 )
  {
    if ( (HIBYTE(a4) & 0xF) == 4 )
    {
      v20 = Guid;
      v18 = 0;
      LODWORD(Sizea) = 0;
      v16 = 0;
      if ( (unsigned int)Size >= 2 && (Size & 1) == 0 )
      {
        *((_WORD *)SourceString + ((unsigned __int64)(unsigned int)Size >> 1) - 1) = 0;
        if ( *(_WORD *)SourceString )
        {
          do
          {
            if ( v18 >= v9 )
            {
              break;
            }
            v8 += 16;
            v12 = v8;
            if ( v8 <= *v7 )
            {
              RtlInitUnicodeString(&DestinationString, v10);
              v16 = RtlGUIDFromString(&DestinationString, v20);
              if ( v16 < 0 )
              {
                goto LABEL_18;
              }
              v18 = Sizea;
              ++v20;
            }
            v17 = -1LL;
            do
            {
              ++v17;
            }
            while ( v10[v17] );
            v18 += 2 * v17 + 2;
            LODWORD(Sizea) = v18;
            v10 += (unsigned int)(v17 + 1);
          }
          while ( *v10 );
        }
        if ( v12 > *v7 )
        {
          v16 = -1073741789;
        }
        goto LABEL_11;
      }
LABEL_28:
      Size = (unsigned int)Size;
      v21 = L"String not multiple of WCHAR. Length %lu DataType: %lu";
LABEL_29:
      BiLogMessage(4LL, (__int64)v21, Size);
      return (unsigned int)-1073741788;
    }
    if ( (HIBYTE(a4) & 0xF) != 5 )
    {
      if ( (HIBYTE(a4) & 0xF) == 6 )
      {
        if ( (_DWORD)Size != 1 )
        {
          BiLogMessage(
            4LL,
            (__int64)L"Unexpected length for BCD element. Length %lu Expected: %lu DataType: %lu",
            (unsigned int)Size);
          return (unsigned int)-1073741788;
        }
        v12 = 2;
        if ( *a7 < 2 )
        {
          goto LABEL_43;
        }
        v24 = Guid;
        BYTE1(Guid->Data1) = 0;
        LOBYTE(v24->Data1) = *(_BYTE *)SourceString != 0;
        goto LABEL_10;
      }
      if ( (HIBYTE(a4) & 0xF) == 7 )
      {
        if ( !(_DWORD)Size || (Size & 7) != 0 )
        {
          Size = (unsigned int)Size;
LABEL_47:
          v21 = L"Unexpected length for BCD element. Length %lu DataType: %lu";
          goto LABEL_29;
        }
        v12 = Size;
        if ( *a7 < (unsigned int)Size )
        {
          goto LABEL_43;
        }
      }
      else
      {
        if ( !(_DWORD)Size )
        {
          goto LABEL_47;
        }
        v12 = Size;
        if ( (unsigned int)Size > *a7 )
        {
          goto LABEL_43;
        }
      }
      v23 = Guid;
LABEL_50:
      memmove(v23, SourceString, (unsigned int)Size);
      goto LABEL_10;
    }
    v12 = 8;
    if ( (unsigned int)Size <= 8 )
    {
      if ( *a7 < 8 )
      {
        goto LABEL_43;
      }
      v23 = Guid;
      *(_QWORD *)&Guid->Data1 = 0LL;
      goto LABEL_50;
    }
    v22 = L"Exceeded length for BCD element. Length %lu Expected: %lu DataType: %lu";
LABEL_62:
    BiLogMessage(4LL, (__int64)v22, (unsigned int)Size);
    return (unsigned int)-1073741788;
  }
  v12 = 16;
  if ( *a7 < 0x10 )
  {
    goto LABEL_43;
  }
  if ( (unsigned int)Size < 2 || (Size & 1) != 0 )
  {
    goto LABEL_28;
  }
  *((_WORD *)SourceString + ((unsigned __int64)(unsigned int)Size >> 1) - 1) = 0;
  RtlInitUnicodeString(&DestinationString, (PCWSTR)SourceString);
  v16 = RtlGUIDFromString(&DestinationString, Guid);
  if ( v16 < 0 )
  {
LABEL_18:
    if ( v16 != -1073741789 )
    {
      return (unsigned int)v16;
    }
    goto LABEL_11;
  }
LABEL_10:
  v16 = 0;
LABEL_11:
  *v7 = v12;
  return (unsigned int)v16;
}
