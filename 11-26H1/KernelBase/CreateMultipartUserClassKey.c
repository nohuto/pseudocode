/*
 * XREFs of CreateMultipartUserClassKey @ 0x18019287C
 * Callers:
 *     BaseRegSetValueInternal @ 0x18006F5B0 (BaseRegSetValueInternal.c)
 * Callees:
 *     Wow64NtCreateKey @ 0x18005D6F0 (Wow64NtCreateKey.c)
 *     BaseRegGetKeySemantics @ 0x18005E1C0 (BaseRegGetKeySemantics.c)
 *     BaseRegReleaseKeySemantics @ 0x1800C94B0 (BaseRegReleaseKeySemantics.c)
 *     BaseRegMapClassOnAccessDenied @ 0x180113BE0 (BaseRegMapClassOnAccessDenied.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall CreateMultipartUserClassKey(HANDLE KeyHandle, _QWORD *a2)
{
  _QWORD *v2; // r13
  unsigned int v4; // esi
  unsigned int v5; // r14d
  __int64 result; // rax
  int v7; // edi
  HANDLE v8; // r15
  HANDLE v9; // r12
  bool v10; // zf
  wchar_t *v11; // rbx
  const wchar_t *v12; // rcx
  wchar_t *v13; // rax
  int v14; // r9d
  unsigned int v15; // eax
  __int64 v16; // rax
  __int16 v17; // ax
  void *v18; // r13
  int v19; // eax
  HANDLE Handle; // [rsp+40h] [rbp-C0h] BYREF
  int v21; // [rsp+48h] [rbp-B8h] BYREF
  wchar_t *Str[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v23; // [rsp+60h] [rbp-A0h] BYREF
  int v24; // [rsp+70h] [rbp-90h] BYREF
  __int64 v25; // [rsp+74h] [rbp-8Ch]
  int v26; // [rsp+7Ch] [rbp-84h]
  _BYTE *v27; // [rsp+80h] [rbp-80h]
  _QWORD *v28; // [rsp+88h] [rbp-78h]
  _BYTE v29[48]; // [rsp+90h] [rbp-70h] BYREF
  UNICODE_STRING Source; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v31[400]; // [rsp+D0h] [rbp-30h] BYREF

  v28 = a2;
  v2 = a2;
  v23 = 0LL;
  memset(v29, 0, 44);
  memset_0(v31, 0, 0x182uLL);
  v4 = 0;
  v26 = 386;
  v25 = 0LL;
  Handle = 0LL;
  v24 = 0;
  v5 = 1;
  v27 = v31;
  v21 = 1;
  Source = 0LL;
  *(_OWORD *)Str = 0LL;
  result = BaseRegGetKeySemantics(KeyHandle, &Source, &v24);
  if ( (int)result >= 0 )
  {
    Str[1] = 0LL;
    v7 = BaseRegMapClassOnAccessDenied((__int64)&v24, &Handle, (_UNICODE_STRING *)Str, &v21, 0LL);
    BaseRegReleaseKeySemantics((__int64)&v24);
    if ( v7 >= 0 )
    {
      v8 = Handle;
      v9 = 0LL;
      v10 = Handle == KeyHandle;
      v11 = Str[1];
      v12 = Str[1];
      if ( !v10 )
        v9 = Handle;
      Handle = v9;
      while ( 1 )
      {
        v13 = wcschr(v12, 0x5Cu);
        if ( !v13 )
          break;
        ++v5;
        v12 = v13 + 1;
      }
      v15 = v5 - 1;
      if ( v5 )
      {
        while ( 1 )
        {
          if ( *v11 != 92 || v4 == v15 )
          {
            *((_QWORD *)&v23 + 1) = v11;
            if ( v4 == v15 )
            {
              v16 = -1LL;
              do
                ++v16;
              while ( v11[v16] );
              v17 = 2 * v16;
            }
            else
            {
              v17 = 2 * (wcschr(v11, 0x5Cu) - v11);
            }
            LOWORD(v23) = v17;
            v18 = v9;
            *(_DWORD *)v29 = 48;
            *(_QWORD *)&v29[8] = v8;
            *(_DWORD *)&v29[24] = 64;
            *(_QWORD *)&v29[16] = &v23;
            *(_OWORD *)&v29[32] = 0LL;
            v19 = Wow64NtCreateKey(&Handle, 0x2000000u, (__int128 *)v29, v14, 0LL, 0, 0LL, 0LL);
            v9 = Handle;
            v7 = v19;
            v8 = Handle;
            if ( v18 )
              NtClose(v18);
            if ( v7 < 0 )
            {
LABEL_21:
              v2 = v28;
              break;
            }
            v11 = wcschr(v11, 0x5Cu);
            v15 = v5 - 1;
          }
          ++v4;
          ++v11;
          if ( v4 >= v5 )
            goto LABEL_21;
        }
      }
      if ( Str[1] )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Str[1]);
      if ( v7 >= 0 )
        *v2 = v8;
    }
    return (unsigned int)v7;
  }
  return result;
}
