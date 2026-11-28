/*
 * XREFs of ?IconCache_GetOriginalIconInfo@@YAHPEAUHICON__@@PEAUORIGINALICONINFO@@@Z @ 0x180073504
 * Callers:
 *     ?AddToBackIconTable@CIconCache@@QEAAJPEBUADDICONSINFO@@PEAH@Z @ 0x18007428C (-AddToBackIconTable@CIconCache@@QEAAJPEBUADDICONSINFO@@PEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall IconCache_GetOriginalIconInfo(HICON a1, struct ORIGINALICONINFO *a2)
{
  int v4; // eax
  HICON *v5; // rdx
  __int64 v6; // r8
  _OWORD *v7; // rcx
  __int128 v8; // xmm1
  __int64 result; // rax
  unsigned int v10; // esi
  __int64 v11; // rdi
  __int64 v12; // rax
  __int64 v13; // [rsp+20h] [rbp-28h] BYREF

  if ( g_dwThreadExtracting == GetCurrentThreadId() )
  {
    v4 = 0;
    v5 = (HICON *)&g_rgeh;
    v6 = 4LL;
    while ( (unsigned __int64)v4 < 4 )
    {
      if ( *v5 == a1 )
      {
        v7 = (_OWORD *)((char *)&g_rgeh + 536 * v4 + 8);
        do
        {
          *(_OWORD *)a2 = *v7;
          *((_OWORD *)a2 + 1) = v7[1];
          *((_OWORD *)a2 + 2) = v7[2];
          *((_OWORD *)a2 + 3) = v7[3];
          *((_OWORD *)a2 + 4) = v7[4];
          *((_OWORD *)a2 + 5) = v7[5];
          *((_OWORD *)a2 + 6) = v7[6];
          a2 = (struct ORIGINALICONINFO *)((char *)a2 + 128);
          v8 = v7[7];
          v7 += 8;
          *((_OWORD *)a2 - 1) = v8;
          --v6;
        }
        while ( v6 );
        result = 1LL;
        *(_OWORD *)a2 = *v7;
        return result;
      }
      ++v4;
      v5 += 67;
    }
  }
  v10 = 0;
  v11 = 0LL;
  do
  {
    if ( v11 >= 48 )
      break;
    v13 = 0LL;
    v12 = Global_WindowsStorage_Untyped_rgshil();
    if ( (***(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(v11 + v12))(
           *(_QWORD *)(v11 + v12),
           &GUID_efc8af50_9fe0_4a7f_a211_6ee23628e4ad,
           &v13) >= 0 )
    {
      if ( !(*(unsigned int (__fastcall **)(__int64, HICON, char *))(*(_QWORD *)v13 + 72LL))(v13, a1, (char *)a2 + 520) )
        v10 = 2;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    v11 += 8LL;
  }
  while ( !v10 );
  return v10;
}
