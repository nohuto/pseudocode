/*
 * XREFs of ?UnregisterAllHostViews@HwndHostPositionObserver@KeyboardHosting@@QEAAXXZ
 * Callers:
 *     ??1HwndHostPositionObserver@KeyboardHosting@@EEAA@XZ
 *     ?UnsubscribeFromServices@TouchKeyboardExperienceManager2@@UEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Emplace_reallocate@AEBI@?$vector@IV?$allocator@I@std@@@std@@AEAAPEAIQEAIAEBI@Z
 *     ??$_Reallocate@$0A@@?$vector@IV?$allocator@I@std@@@std@@AEAAXAEA_K@Z
 *     ?_Xlength@?$vector@U?$com_ptr@UIApplicationView@@@winrt@@V?$allocator@U?$com_ptr@UIApplicationView@@@winrt@@@std@@@std@@CAXXZ
 *     ?lock@_Mutex_base@std@@QEAAXXZ
 *     ?UnregisterHostView@HwndHostPositionObserver@KeyboardHosting@@QEAAJI@Z
 */

void __fastcall KeyboardHosting::HwndHostPositionObserver::UnregisterAllHostViews(
        KeyboardHosting::HwndHostPositionObserver *this)
{
  int *v2; // r14
  unsigned __int64 v3; // rax
  _QWORD **v4; // rdi
  _QWORD *v5; // rbx
  int *v6; // r15
  int *v7; // r8
  void *v8; // rbx
  int *i; // rdi
  __int128 v10; // [rsp+20h] [rbp-20h] BYREF
  int *v11; // [rsp+30h] [rbp-10h]
  unsigned __int64 v12; // [rsp+70h] [rbp+30h] BYREF

  v10 = 0LL;
  v2 = 0LL;
  v11 = 0LL;
  std::_Mutex_base::lock((KeyboardHosting::HwndHostPositionObserver *)((char *)this + 64));
  v3 = *((_QWORD *)this + 14);
  v12 = v3;
  if ( v3 )
  {
    if ( v3 > 0x3FFFFFFFFFFFFFFFLL )
    {
      std::vector<winrt::com_ptr<IApplicationView>>::_Xlength();
    }
    std::vector<unsigned int>::_Reallocate<0>((__int64)&v10, &v12);
    v2 = v11;
  }
  v4 = (_QWORD **)*((_QWORD *)this + 13);
  v5 = *v4;
  v6 = (int *)*((_QWORD *)&v10 + 1);
  while ( v5 != v4 )
  {
    v7 = (int *)(v5 + 2);
    if ( v6 == v2 )
    {
      std::vector<unsigned int>::_Emplace_reallocate<unsigned int const &>((const void **)&v10, v6, v7);
      v2 = v11;
      v6 = (int *)*((_QWORD *)&v10 + 1);
    }
    else
    {
      *v6++ = *v7;
      *((_QWORD *)&v10 + 1) = v6;
    }
    v5 = (_QWORD *)*v5;
  }
  _Mtx_unlock((KeyboardHosting::HwndHostPositionObserver *)((char *)this + 64));
  v8 = (void *)v10;
  for ( i = (int *)v10; i != v6; ++i )
  {
    KeyboardHosting::HwndHostPositionObserver::UnregisterHostView(this, *i);
  }
  if ( v8 )
  {
    std::_Deallocate<16,0>(v8, (const struct std::nothrow_t *)(((char *)v2 - (_BYTE *)v8) & 0xFFFFFFFFFFFFFFFCuLL));
  }
}
