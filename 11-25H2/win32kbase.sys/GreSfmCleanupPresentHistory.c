/*
 * XREFs of GreSfmCleanupPresentHistory
 * Callers:
 *     ?xxxDwmProcessShutdown@@YAJH@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     GreDeleteFastMutex
 *     memset
 *     PALLOCMEM
 */

void GreSfmCleanupPresentHistory()
{
  _BYTE *v0; // rdi
  __int64 v1; // rcx
  __int64 DxgkWin32kInterface; // rax
  __int64 v3; // r8
  __int64 v4; // r8
  __int64 v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 v10; // rbx
  unsigned int v11; // esi
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rax
  _DWORD v16[2]; // [rsp+38h] [rbp-49h] BYREF
  _BYTE *v17; // [rsp+40h] [rbp-41h]
  _DWORD v18[4]; // [rsp+48h] [rbp-39h] BYREF
  _BYTE Buffer[112]; // [rsp+58h] [rbp-29h] BYREF

  v16[1] = 0;
  memset(Buffer, 0, 0x64uLL);
  v16[0] = 0;
  v0 = Buffer;
  v17 = 0LL;
  DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v1);
  LOBYTE(v3) = 1;
  if ( (*(int (__fastcall **)(_DWORD *, _QWORD, __int64, _QWORD))(DxgkWin32kInterface + 72))(v16, 0LL, v3, 0LL) >= 0 )
  {
    v5 = v16[0];
    if ( v16[0] )
    {
      if ( v16[0] <= 5u || (v0 = (_BYTE *)PALLOCMEM((unsigned int)(20 * v16[0]), 1886221383LL, v4)) != 0LL )
      {
        memset(v0, 0, 20 * v5);
        v17 = v0;
        v7 = DxDdGetDxgkWin32kInterface(v6);
        LOBYTE(v8) = 1;
        if ( (*(int (__fastcall **)(_DWORD *, _QWORD, __int64, _QWORD))(v7 + 72))(v16, 0LL, v8, 0LL) >= 0
          && v16[0]
          && v16[0] <= (unsigned int)v5 )
        {
          v10 = 0LL;
          do
          {
            v11 = *(_DWORD *)&v17[20 * v10];
            v12 = DxDdGetDxgkWin32kInterface(v9);
            if ( (*(int (__fastcall **)(_QWORD))(v12 + 136))(v11) >= 0 )
            {
              v14 = DxDdGetDxgkWin32kInterface(v13);
              (*(void (__fastcall **)(_QWORD))(v14 + 112))(v11);
            }
            v18[0] = *(_DWORD *)&v17[20 * v10];
            v15 = DxDdGetDxgkWin32kInterface(v18[0]);
            (*(void (__fastcall **)(_DWORD *, _QWORD))(v15 + 88))(v18, 0LL);
            v10 = (unsigned int)(v10 + 1);
          }
          while ( (unsigned int)v10 < v16[0] );
        }
        if ( v0 != Buffer )
        {
          GreDeleteFastMutex(v0);
        }
      }
    }
  }
}
