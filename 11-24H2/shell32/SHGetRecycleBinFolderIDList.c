/*
 * XREFs of SHGetRecycleBinFolderIDList @ 0x180199088
 * Callers:
 *     ?_HandleFSNotify@CBitBucketViewCB@@AEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1803E3CDC (-_HandleFSNotify@CBitBucketViewCB@@AEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SHGetRecycleBinFolderIDList(__int64 *a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // rax
  int v5; // ebx
  __int64 v7; // [rsp+30h] [rbp-18h] BYREF

  *a3 = 0LL;
  v3 = *a1;
  v7 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64 *, __int64, GUID *, __int64 *))(v3 + 160))(
         a1,
         a2,
         &GUID_f964ad97_96f4_48ab_b444_e8588bc7c7b3,
         &v7);
  if ( v5 >= 0 )
  {
    (*(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v7 + 152LL))(v7, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}
