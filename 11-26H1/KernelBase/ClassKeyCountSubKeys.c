/*
 * XREFs of ClassKeyCountSubKeys @ 0x18006173C
 * Callers:
 *     EnumTableGetNextEnum @ 0x18005F690 (EnumTableGetNextEnum.c)
 *     BaseRegEnumKeyOld @ 0x1800601F0 (BaseRegEnumKeyOld.c)
 *     BaseRegQueryInfoKeyOldInternal @ 0x18006E2E0 (BaseRegQueryInfoKeyOldInternal.c)
 * Callees:
 *     Wow64NtOpenKey @ 0x18005CCB0 (Wow64NtOpenKey.c)
 *     EnumSubtreeStateClear @ 0x18005F638 (EnumSubtreeStateClear.c)
 *     EnumClassKey @ 0x180061AF4 (EnumClassKey.c)
 *     GetSubKeyCount @ 0x180061BA8 (GetSubKeyCount.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 */

__int64 __fastcall ClassKeyCountSubKeys(void *a1, void *a2, void *a3, __int64 a4, _DWORD *a5)
{
  BOOL v6; // r13d
  BOOL v7; // r12d
  HANDLE v9; // r15
  int v10; // esi
  int v11; // r14d
  __int64 result; // rax
  int SubKeyCount; // ebx
  _DWORD *v14; // rdi
  int v15; // eax
  LONG v16; // ebx
  int v17; // eax
  HANDLE KeyHandle; // [rsp+30h] [rbp-D0h]
  _QWORD v19[2]; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v20; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD *v21; // [rsp+58h] [rbp-A8h]
  int v22; // [rsp+60h] [rbp-A0h]
  int v23; // [rsp+64h] [rbp-9Ch]
  __int128 v24; // [rsp+68h] [rbp-98h]
  UNICODE_STRING String2; // [rsp+78h] [rbp-88h] BYREF
  UNICODE_STRING String1; // [rsp+88h] [rbp-78h] BYREF
  PVOID v27; // [rsp+A0h] [rbp-60h] BYREF
  int v28; // [rsp+ACh] [rbp-54h]
  char v29; // [rsp+B8h] [rbp-48h] BYREF
  PVOID P; // [rsp+1E0h] [rbp+E0h] BYREF
  int v31; // [rsp+1ECh] [rbp+ECh]
  char v32; // [rsp+1F8h] [rbp+F8h] BYREF
  HANDLE Handle; // [rsp+380h] [rbp+280h] BYREF
  int v35; // [rsp+388h] [rbp+288h]

  DWORD1(v20) = 0;
  v23 = 0;
  v6 = a2 != 0LL;
  v19[0] = 0LL;
  v19[1] = 0LL;
  Handle = 0LL;
  v7 = a3 != 0LL;
  v35 = 0;
  v9 = 0LL;
  v10 = 0;
  v11 = 0;
  memset_0(&v27, 0, 0x138uLL);
  memset_0(&P, 0, 0x138uLL);
  if ( a2 && a2 == a1 )
  {
    LODWORD(v20) = 48;
    v21 = v19;
    *((_QWORD *)&v20 + 1) = a2;
    v22 = 64;
    v24 = 0LL;
    result = Wow64NtOpenKey(&Handle, 9u, &v20, 0, 0LL);
    if ( (int)result < 0 )
      return result;
    v9 = Handle;
    KeyHandle = Handle;
  }
  else
  {
    KeyHandle = a2;
  }
  if ( a3 && a3 == a1 )
  {
    LODWORD(v20) = 48;
    *((_QWORD *)&v20 + 1) = a3;
    v22 = 64;
    v21 = v19;
    v24 = 0LL;
    result = Wow64NtOpenKey(&Handle, 9u, &v20, 0, 0LL);
    if ( (int)result < 0 )
      return result;
    v9 = Handle;
  }
  else
  {
    Handle = a3;
  }
  if ( a2 )
  {
    SubKeyCount = GetSubKeyCount(KeyHandle);
    if ( SubKeyCount < 0 )
      goto LABEL_13;
    v11 = v35;
    v6 = v35 != 0;
  }
  if ( a3 )
  {
    SubKeyCount = GetSubKeyCount(Handle);
    if ( SubKeyCount < 0 )
      goto LABEL_13;
    v10 = 0;
    v7 = 0;
  }
  if ( v6 )
  {
    if ( v7 )
    {
      v14 = a5;
      *a5 = 0;
      while ( 1 )
      {
        if ( !v27 )
        {
          v17 = EnumClassKey(KeyHandle);
          SubKeyCount = v17;
          if ( v17 < 0 )
          {
            if ( v17 != -2147483622 )
              goto LABEL_44;
            *v14 += v10;
            goto LABEL_43;
          }
        }
        if ( !P )
        {
          v15 = EnumClassKey(Handle);
          SubKeyCount = v15;
          if ( v15 < 0 )
            break;
        }
        *(_QWORD *)&String2.Length = 0LL;
        String1 = 0LL;
        String2.Buffer = (PWCH)((char *)P + 24);
        String2.Length = *((_WORD *)P + 10);
        String1.Buffer = (PWCH)((char *)v27 + 24);
        String1.Length = *((_WORD *)v27 + 10);
        v16 = RtlCompareUnicodeString(&String1, &String2, 1u);
        if ( v16 <= 0 )
        {
          if ( v27 && v27 != &v29 )
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v27);
          ++v28;
          --v11;
          v27 = 0LL;
        }
        if ( v16 >= 0 )
        {
          if ( P && P != &v32 )
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
          ++v31;
          --v10;
          P = 0LL;
        }
        ++*v14;
      }
      if ( v15 == -2147483622 )
      {
        *v14 += v11;
LABEL_43:
        SubKeyCount = 0;
      }
LABEL_44:
      EnumSubtreeStateClear(&v27);
      EnumSubtreeStateClear(&P);
      goto LABEL_13;
    }
    *a5 = v11;
  }
  else
  {
    *a5 = 0;
  }
  SubKeyCount = 0;
LABEL_13:
  if ( v9 )
    NtClose(v9);
  return (unsigned int)SubKeyCount;
}
