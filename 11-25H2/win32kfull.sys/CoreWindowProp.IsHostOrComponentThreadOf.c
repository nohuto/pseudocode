/*
 * XREFs of ?IsHostOrComponentThreadOf@CoreWindowProp@@SAHPEBUtagTHREADINFO@@PEBUtagWND@@@Z
 * Callers:
 *     ?xxxSetFocus@@YAPEAUtagWND@@PEAU1@@Z
 * Callees:
 *     ??$GetProp@VCoreWindowProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCoreWindowProp@@@Z
 *     ?IsComponent@CoreWindowProp@@SAHPEBUtagWND@@@Z
 *     ?IsHostThreadOf@CoreWindowProp@@SAHPEBUtagTHREADINFO@@PEBUtagWND@@@Z
 */

__int64 __fastcall CoreWindowProp::IsHostOrComponentThreadOf(const struct tagTHREADINFO *a1, const struct tagWND *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rdx
  _QWORD *i; // rdi
  const struct tagWND *v8; // rcx
  __int64 v9; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0;
  if ( (unsigned int)CoreWindowProp::IsHostThreadOf(a1, a2) )
  {
    return 1;
  }
  else
  {
    v9 = 0LL;
    if ( (unsigned int)CWindowProp::GetProp<CoreWindowProp>((__int64)a2, &v9) )
    {
      for ( i = *(_QWORD **)(v9 + 40); i; i = (_QWORD *)*i )
      {
        v8 = (const struct tagWND *)i[1];
        if ( v8
          && (unsigned int)CoreWindowProp::IsComponent(v8, v5)
          && a1 == *(const struct tagTHREADINFO **)(i[1] + 16LL) )
        {
          return 1;
        }
      }
    }
  }
  return v4;
}
