/*
 * XREFs of ?GetCompositeAppFrameWindowOrSelf@CoreWindowProp@@SAPEAUtagWND@@PEBU2@@Z
 * Callers:
 *     ?_GetNextQueueWindow@@YAPEAUtagWND@@PEAU1@HH@Z
 *     ?CompositeAppHasForeground@CoreWindowProp@@SAHPEBUtagWND@@@Z
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     _anonymous_namespace_::IsWindowEffectivelyCloaked
 *     _lambda_1827ac219367a81127259cf39a90da23_::operator()
 *     NtUserGetForegroundWindow
 *     NtUserNavigateFocus
 *     PostIAMShellHookMessageEx
 *     xxxCreateWindowEx
 * Callees:
 *     ?GetHost@CoreWindowProp@@SAPEAUtagWND@@PEBU2@@Z
 *     ?IsComponent@CoreWindowProp@@SAHPEBUtagWND@@@Z
 */

struct tagWND *__fastcall CoreWindowProp::GetCompositeAppFrameWindowOrSelf(const struct tagWND *a1, __int64 a2)
{
  const struct tagWND *v2; // rdi
  const struct tagWND *v3; // rbx
  __int64 v4; // rcx
  __int64 v6; // rax
  __int64 v7; // rax
  const struct tagWND *Host; // rax
  __int64 v9; // rdx

  v2 = a1;
  v3 = 0LL;
  if ( (unsigned int)CoreWindowProp::IsComponent(a1, a2) )
  {
    v3 = v2;
    do
    {
      Host = CoreWindowProp::GetHost(v3);
      v3 = Host;
    }
    while ( Host && (unsigned int)CoreWindowProp::IsComponent(Host, v9) );
  }
  if ( v3 )
  {
    while ( 1 )
    {
      v4 = *((_QWORD *)v3 + 13);
      if ( !v4 )
      {
        break;
      }
      v6 = *((_QWORD *)v3 + 3);
      if ( v6 )
      {
        v7 = *(_QWORD *)(v6 + 8);
        if ( v7 )
        {
          if ( v4 == *(_QWORD *)(v7 + 24) )
          {
            if ( v3 )
            {
              return v3;
            }
            return v2;
          }
        }
      }
      v3 = (const struct tagWND *)*((_QWORD *)v3 + 13);
    }
  }
  return v2;
}
