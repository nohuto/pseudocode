/*
 * XREFs of ?WillRecycle@CRecycleBinManager@@UEAAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z
 *     ?_WillRecycle@CRecycleBinBase@@IEAAJPEBG@Z
 *     ?WillRecycle@CRecycleBinBase@@UEAAJPEBG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CRecycleBinManager::WillRecycle(CRecycleBinManager *this, WCHAR *a2)
{
  int v4; // edi
  CRecycleBinBase *v5; // rbx
  __int64 (__fastcall *v6)(CRecycleBinBase *, const unsigned __int16 *); // rax
  int v7; // eax
  CRecycleBinBase *v9; // [rsp+40h] [rbp+18h] BYREF

  v4 = -2144927690;
  if ( !SHRestricted(REST_BITBUCKNUKEONDELETE) )
  {
    v9 = 0LL;
    v4 = CRecycleBinManager::_DiscoverRecycleBin(this, a2, &v9);
    if ( v4 >= 0 )
    {
      v5 = v9;
      v6 = *(__int64 (__fastcall **)(CRecycleBinBase *, const unsigned __int16 *))(*(_QWORD *)v9 + 128LL);
      if ( v6 == CRecycleBinBase::WillRecycle )
      {
        v7 = CRecycleBinBase::WillRecycle(v9, a2);
      }
      else if ( v6 == CRecycleBinBase::_WillRecycle )
      {
        v7 = CRecycleBinBase::_WillRecycle(v9, a2);
      }
      else
      {
        v7 = v6(v9, a2);
      }
      v4 = v7;
      (*(void (__fastcall **)(CRecycleBinBase *))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  return (unsigned int)v4;
}
