/*
 * XREFs of ?GetCompositeAppFrameWindow@CoreWindowProp@@SAPEAUtagWND@@PEBU2@@Z
 * Callers:
 *     ?IsCompositeAppOrSelfDisabled@CoreWindowProp@@SAHPEBUtagWND@@@Z
 *     _lambda_1a8a671d465f8785bc97c99107a222a3_::_lambda_invoker_cdecl_
 *     xxxSetWindowPos
 * Callees:
 *     ?GetHost@CoreWindowProp@@SAPEAUtagWND@@PEBU2@@Z
 *     ?IsComponent@CoreWindowProp@@SAHPEBUtagWND@@@Z
 */

struct tagWND *__fastcall CoreWindowProp::GetCompositeAppFrameWindow(const struct tagWND *a1)
{
  const struct tagWND *v2; // rbx
  __int64 v3; // rcx
  __int64 v5; // rax
  __int64 v6; // rax
  const struct tagWND *Host; // rax

  v2 = 0LL;
  if ( (unsigned int)CoreWindowProp::IsComponent(a1) )
  {
    v2 = a1;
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
            return v2;
          }
        }
      }
      v2 = (const struct tagWND *)*((_QWORD *)v2 + 13);
    }
    return 0LL;
  }
  return v2;
}
