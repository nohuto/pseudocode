/*
 * XREFs of CreateSetupNameArray
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CreateSetupNameArray(__int64 a1)
{
  void **v1; // rdi
  unsigned int ProfileValue; // eax
  unsigned int v3; // esi
  __int64 v4; // rax
  int v5; // eax
  char *v6; // r15
  int v7; // esi
  int v8; // ebx
  __int64 v9; // rcx
  char *v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 UserSessionState; // rax
  __int64 v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  int v19; // edi
  __int64 v20; // r14
  char *v21; // rbp
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rcx
  __int16 v26; // bx
  __int64 v27; // rax
  __int64 v28; // [rsp+28h] [rbp-40h]
  __int64 v29; // [rsp+28h] [rbp-40h]
  __int64 v30; // [rsp+30h] [rbp-38h]
  __int64 v31; // [rsp+30h] [rbp-38h]

  LODWORD(v30) = 0;
  LODWORD(v28) = 0;
  v1 = (void **)(W32GetUserSessionState(a1) + 55984);
  ProfileValue = FastGetProfileValue(0LL, 34LL, (__int64)L"SetupProgramNames", 0LL, 0LL, v28, v30);
  v3 = ProfileValue;
  if ( ProfileValue )
  {
    v4 = Win32AllocPoolZInit(ProfileValue, 2020897621LL);
    *v1 = (void *)v4;
    if ( v4 )
    {
      LODWORD(v31) = 0;
      LODWORD(v29) = v3;
      v5 = FastGetProfileValue(0LL, 34LL, (__int64)L"SetupProgramNames", 0LL, v4, v29, v31);
      if ( !v5 || v5 != v3 )
      {
        Win32FreePool(*v1);
        goto LABEL_24;
      }
      v6 = (char *)*v1;
      v7 = v3 >> 1;
      v8 = 0;
      v9 = 0LL;
      if ( v7 )
      {
        do
        {
          v10 = &v6[2 * (int)v9];
          if ( *(_WORD *)v10 )
          {
            ++v8;
            v11 = -1LL;
            do
            {
              ++v11;
            }
            while ( *(_WORD *)&v10[2 * v11] );
            LODWORD(v9) = v11 + v9;
          }
          v9 = (unsigned int)(v9 + 1);
        }
        while ( (int)v9 < v7 );
      }
      *(_DWORD *)(W32GetUserSessionState(v9) + 56000) = v8;
      UserSessionState = W32GetUserSessionState(v12);
      v14 = Win32AllocPoolZInit(16LL * *(int *)(UserSessionState + 56000), 2020897621LL);
      *(_QWORD *)(W32GetUserSessionState(v15) + 55992) = v14;
      if ( !*(_QWORD *)(W32GetUserSessionState(v16) + 55992) )
      {
        Win32FreePool(*v1);
        *(_DWORD *)(W32GetUserSessionState(v18) + 56000) = 0;
LABEL_24:
        *v1 = 0LL;
        return;
      }
      v19 = 0;
      if ( v7 )
      {
        v20 = 0LL;
        do
        {
          v21 = &v6[2 * v19];
          if ( *(_WORD *)v21 )
          {
            v22 = *(_QWORD *)(W32GetUserSessionState(v17) + 55992);
            *(_QWORD *)(v22 + v20 + 8) = v21;
            v23 = *(_QWORD *)(W32GetUserSessionState(v22) + 55992);
            v24 = -1LL;
            do
            {
              ++v24;
            }
            while ( *(_WORD *)&v21[2 * v24] );
            *(_WORD *)(v20 + v23) = 2 * v24;
            v25 = *(_QWORD *)(W32GetUserSessionState(v23) + 55992);
            v26 = *(_WORD *)(v20 + v25) + 2;
            v17 = *(_QWORD *)(W32GetUserSessionState(v25) + 55992);
            v27 = -1LL;
            *(_WORD *)(v17 + v20 + 2) = v26;
            v20 += 16LL;
            do
            {
              ++v27;
            }
            while ( *(_WORD *)&v21[2 * v27] );
            v19 += v27;
          }
          ++v19;
        }
        while ( v19 < v7 );
      }
    }
  }
}
