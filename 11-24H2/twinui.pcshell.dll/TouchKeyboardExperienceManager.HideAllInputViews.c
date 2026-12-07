/*
 * XREFs of ?HideAllInputViews@TouchKeyboardExperienceManager@@AEAAXXZ
 * Callers:
 *     _lambda_0a12b09a8a323133471920dfd50b6be9_::operator()
 * Callees:
 *     ??$_Assign_counted_range@PEAV?$shared_ptr@UKBViewInfo@@@std@@@?$vector@V?$shared_ptr@UKBViewInfo@@@std@@V?$allocator@V?$shared_ptr@UKBViewInfo@@@std@@@2@@std@@AEAAXPEAV?$shared_ptr@UKBViewInfo@@@1@_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@UGameMruItem@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@UGameMruItem@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@UGameMruItem@@@std@@@0@@Z
 *     ?HideInputView@TouchKeyboardExperienceManager@@AEAAJI_N@Z
 */

// Hidden C++ exception states: #wind=2
void __fastcall TouchKeyboardExperienceManager::HideAllInputViews(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // rbx
  __int64 v3; // rdx
  char *v4; // rbx
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+30h] [rbp-18h]

  v5 = 0LL;
  v6 = 0LL;
  v2 = this + 52;
  AcquireSRWLockShared(this + 52);
  if ( &v5 != (__int128 *)&this[53] )
  {
    std::vector<std::shared_ptr<KBViewInfo>>::_Assign_counted_range<std::shared_ptr<KBViewInfo> *>(
      (__int64 *)&v5,
      (_QWORD *)this[53].Ptr,
      ((char *)this[54].Ptr - (char *)this[53].Ptr) >> 4);
  }
  if ( v2 )
  {
    ReleaseSRWLockShared(v2);
  }
  v3 = *((_QWORD *)&v5 + 1);
  v4 = (char *)v5;
  if ( (_QWORD)v5 != *((_QWORD *)&v5 + 1) )
  {
    do
    {
      if ( !*(_BYTE *)(*(_QWORD *)v4 + 34LL) )
      {
        TouchKeyboardExperienceManager::HideInputView(
          (TouchKeyboardExperienceManager *)this,
          *(_DWORD *)(*(_QWORD *)v4 + 104LL),
          1);
      }
      v4 += 16;
      v3 = *((_QWORD *)&v5 + 1);
    }
    while ( v4 != *((char **)&v5 + 1) );
    v4 = (char *)v5;
  }
  if ( v4 )
  {
    std::_Destroy_range<std::allocator<std::shared_ptr<GameMruItem>>>((__int64)v4, v3);
    std::_Deallocate<16,0>(v4, (const struct std::nothrow_t *)((v6 - (_QWORD)v4) & 0xFFFFFFFFFFFFFFF0uLL));
  }
}
