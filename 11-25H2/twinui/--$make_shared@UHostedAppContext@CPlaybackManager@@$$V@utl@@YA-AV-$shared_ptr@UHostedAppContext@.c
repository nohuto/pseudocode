/*
 * XREFs of ??$make_shared@UHostedAppContext@CPlaybackManager@@$$V@utl@@YA?AV?$shared_ptr@UHostedAppContext@CPlaybackManager@@@0@XZ @ 0x180075D20
 * Callers:
 *     ?ComputeAggregateHostedApplicationState@CPlaybackManager@@AEAAJPEBG_KQEAUHWND__@@W4HOSTED_APP_CHANGED@@PEAW43@PEA_N@Z @ 0x18007505C (-ComputeAggregateHostedApplicationState@CPlaybackManager@@AEAAJPEBG_KQEAUHWND__@@W4HOSTED_APP_CH.c)
 * Callees:
 *     ??0HostedAppContext@CPlaybackManager@@QEAA@XZ @ 0x1800ABF54 (--0HostedAppContext@CPlaybackManager@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110CB4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180111CBC (memset_0.c)
 */

_QWORD *__fastcall utl::make_shared<CPlaybackManager::HostedAppContext,>(_QWORD *a1)
{
  _DWORD *v2; // rax
  _DWORD *v3; // rsi
  char *v4; // rbx

  *a1 = 0LL;
  a1[1] = 0LL;
  v2 = operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    v4 = (char *)(v2 + 4);
    v2[2] = 1;
    v2[3] = 1;
    *(_QWORD *)v2 = &utl::_RefCountVtable<utl::_RefCountStored<CPlaybackManager::HostedAppContext,utl::allocator<int>,0>,0>::`vftable';
    memset_0(v2 + 4, 0, 0x68uLL);
    CPlaybackManager::HostedAppContext::HostedAppContext((CPlaybackManager::HostedAppContext *)(v3 + 4));
    *a1 = v4;
    a1[1] = v3;
  }
  return a1;
}
