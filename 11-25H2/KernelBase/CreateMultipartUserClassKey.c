/*
 * XREFs of CreateMultipartUserClassKey @ 0x180193C20
 * Callers:
 *     BaseRegSetValueInternal @ 0x1800477B0 (BaseRegSetValueInternal.c)
 * Callees:
 *     Wow64NtCreateKey @ 0x18004CA20 (Wow64NtCreateKey.c)
 *     BaseRegGetKeySemantics @ 0x1800501A0 (BaseRegGetKeySemantics.c)
 *     BaseRegReleaseKeySemantics @ 0x1800C8F90 (BaseRegReleaseKeySemantics.c)
 *     BaseRegMapClassOnAccessDenied @ 0x1801101A4 (BaseRegMapClassOnAccessDenied.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall CreateMultipartUserClassKey(HANDLE KeyHandle, _QWORD *a2)
{
  _QWORD *v2; // r13
  unsigned int v4; // esi
  unsigned int v5; // r15d
  __int64 result; // rax
  int v7; // edi
  HANDLE v8; // r14
  HANDLE v9; // r12
  bool v10; // zf
  const wchar_t *Buffer; // rbx
  const wchar_t *v12; // rcx
  wchar_t *v13; // rax
  int v14; // r9d
  unsigned int v15; // eax
  __int64 v16; // rax
  __int16 v17; // ax
  void *v18; // r13
  int v19; // eax
  HANDLE v20; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-B8h] BYREF
  _UNICODE_STRING v22; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v23; // [rsp+60h] [rbp-A0h] BYREF
  int v24; // [rsp+68h] [rbp-98h]
  int v25; // [rsp+6Ch] [rbp-94h]
  _BYTE *v26; // [rsp+70h] [rbp-90h]
  __int128 v27; // [rsp+78h] [rbp-88h] BYREF
  _QWORD *v28; // [rsp+88h] [rbp-78h]
  __int128 v29; // [rsp+90h] [rbp-70h] BYREF
  __int128 v30; // [rsp+A0h] [rbp-60h]
  __int128 v31; // [rsp+B0h] [rbp-50h]
  UNICODE_STRING Source; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v33[400]; // [rsp+D0h] [rbp-30h] BYREF

  v28 = a2;
  v2 = a2;
  *(_QWORD *)&v31 = 0LL;
  DWORD2(v31) = 0;
  v27 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  memset_0(v33, 0, 0x182uLL);
  v4 = 0;
  v25 = 386;
  v26 = v33;
  v24 = 0;
  Handle = 0LL;
  v23 = 0LL;
  v5 = 1;
  *(_QWORD *)&v22.Length = 0LL;
  LODWORD(v20) = 1;
  Source = 0LL;
  result = BaseRegGetKeySemantics(KeyHandle, &Source, (int *)&v23);
  if ( (int)result >= 0 )
  {
    v22.Buffer = 0LL;
    v7 = BaseRegMapClassOnAccessDenied((__int64)&v23, &Handle, &v22, &v20, 0LL);
    BaseRegReleaseKeySemantics((__int64)&v23);
    if ( v7 >= 0 )
    {
      v8 = Handle;
      v9 = 0LL;
      v10 = Handle == KeyHandle;
      Buffer = v22.Buffer;
      v12 = v22.Buffer;
      if ( !v10 )
        v9 = Handle;
      v20 = v9;
      while ( 1 )
      {
        v13 = wcschr(v12, 0x5Cu);
        if ( !v13 )
          break;
        ++v5;
        v12 = v13 + 1;
      }
      if ( v5 )
      {
        v15 = v5 - 1;
        while ( 1 )
        {
          if ( *Buffer != 92 || v4 == v15 )
          {
            *((_QWORD *)&v27 + 1) = Buffer;
            if ( v4 == v15 )
            {
              v16 = -1LL;
              do
                ++v16;
              while ( Buffer[v16] );
              v17 = 2 * v16;
            }
            else
            {
              v17 = 2 * (wcschr(Buffer, 0x5Cu) - Buffer);
            }
            LOWORD(v27) = v17;
            v18 = v9;
            LODWORD(v29) = 48;
            *((_QWORD *)&v29 + 1) = v8;
            DWORD2(v30) = 64;
            *(_QWORD *)&v30 = &v27;
            v31 = 0LL;
            v19 = Wow64NtCreateKey(&v20, 0x2000000u, &v29, v14, 0LL, 0, 0LL, 0LL);
            v9 = v20;
            v7 = v19;
            v8 = v20;
            if ( v18 )
              NtClose(v18);
            if ( v7 < 0 )
            {
LABEL_22:
              v2 = v28;
              Handle = v8;
              break;
            }
            Buffer = wcschr(Buffer, 0x5Cu);
            v15 = v5 - 1;
          }
          ++v4;
          ++Buffer;
          if ( v4 >= v5 )
            goto LABEL_22;
        }
      }
      if ( v22.Buffer )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v22.Buffer);
        v8 = Handle;
      }
      if ( v7 >= 0 )
        *v2 = v8;
    }
    return (unsigned int)v7;
  }
  return result;
}
