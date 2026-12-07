/*
 * XREFs of ?_AddCanonicalCommand@CTopViewCommandEnumerator@@AEAAJPEBG@Z
 * Callers:
 *     ?_EnsureCommandDPA@CTopViewCommandEnumerator@@AEAAJXZ
 * Callees:
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z
 *     ?GetCanonicalCommand@@YAJPEBGAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CTopViewCommandEnumerator::_AddCanonicalCommand(HDPA *this, const unsigned __int16 *a2)
{
  int CanonicalCommand; // ebx
  void *v5; // [rsp+20h] [rbp-18h] BYREF

  v5 = 0LL;
  CanonicalCommand = GetCanonicalCommand(a2, &GUID_00000000_0000_0000_c000_000000000046, &v5);
  if ( CanonicalCommand >= 0 )
  {
    CanonicalCommand = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                         this + 9,
                         v5);
    if ( CanonicalCommand >= 0 )
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 8LL))(v5);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)CanonicalCommand;
}
