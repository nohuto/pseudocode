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

struct tagWND *__fastcall CoreWindowProp::GetCompositeAppFrameWindowOrSelf(const struct tagWND *a1)
{
  const struct tagWND *v1; // rdi
  const struct tagWND *v2; // rbx
  __int64 v3; // rcx
  __int64 v5; // rax
  __int64 v6; // rax
  const struct tagWND *Host; // rax

  v1 = a1;
  v2 = 0LL;
  if ( (unsigned int)CoreWindowProp::IsComponent(a1) )
  {
    v2 = v1;
    do
    {
      Host = CoreWindowProp::GetHost(v2);
      v2 = Host;
    }
    while ( Host && (unsigned int)CoreWindowProp::IsComponent(Host) );
  }
  if ( v2 )
  {
    while ( 1 )
    {
      v3 = *((_QWORD *)v2 + 13);
      if ( !v3 )
      {
        break;
      }
      v5 = *((_QWORD *)v2 + 3);
      if ( v5 )
      {
        v6 = *(_QWORD *)(v5 + 8);
        if ( v6 )
        {
          if ( v3 == *(_QWORD *)(v6 + 24) )
          {
            if ( v2 )
            {
              return v2;
            }
            return v1;
          }
        }
      }
      v2 = (const struct tagWND *)*((_QWORD *)v2 + 13);
    }
  }
  return v1;
}
