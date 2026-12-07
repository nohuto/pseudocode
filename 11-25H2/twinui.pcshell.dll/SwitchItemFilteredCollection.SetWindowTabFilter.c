/*
 * XREFs of ?SetWindowTabFilter@SwitchItemFilteredCollection@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_ApplyFilterToAllItems@SwitchItemFilteredCollection@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall SwitchItemFilteredCollection::SetWindowTabFilter(SwitchItemFilteredCollection *this)
{
  int v1; // eax
  unsigned int v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *((_BYTE *)this + 112) = 1;
  v1 = SwitchItemFilteredCollection::_ApplyFilterToAllItems((SwitchItemFilteredCollection *)((char *)this - 168));
  v2 = v1;
  if ( v1 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      317LL,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\switchitemfilteredcollection.cpp",
      (const char *)(unsigned int)v1);
  }
  return v2;
}
