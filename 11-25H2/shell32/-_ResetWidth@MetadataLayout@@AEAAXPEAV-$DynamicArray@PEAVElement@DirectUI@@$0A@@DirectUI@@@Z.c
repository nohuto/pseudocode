/*
 * XREFs of ?_ResetWidth@MetadataLayout@@AEAAXPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@@Z @ 0x18018A538
 * Callers:
 *     ?UpdateDesiredSize@MetadataLayout@@UEAA?AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@@Z @ 0x1800EC7C0 (-UpdateDesiredSize@MetadataLayout@@UEAA-AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@@Z.c)
 * Callees:
 *     <none>
 */

_UNKNOWN **__fastcall MetadataLayout::_ResetWidth(__int64 a1, int *a2)
{
  _UNKNOWN **result; // rax
  int v3; // ecx
  __int64 v4; // rbx
  int *v6; // rcx
  DirectUI::Element *v7; // rsi
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // rdi
  struct DirectUI::Value *Unset; // rax
  unsigned __int16 v11; // ax
  unsigned __int16 v12; // ax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF

  result = &retaddr;
  v3 = *a2;
  v4 = 0LL;
  if ( (*a2 & 0xFFFFFFF) != 0 )
  {
    do
    {
      if ( (v3 & 0x10000000) != 0 )
        v6 = (int *)*((_QWORD *)a2 + 1);
      else
        v6 = a2 + 2;
      v7 = *(DirectUI::Element **)&v6[2 * v4];
      if ( v7 )
      {
        v8 = StrToID(L"PreviewMetadataControl");
        Descendent = DirectUI::Element::FindDescendent(v7, v8);
        if ( Descendent
          || (v11 = StrToID(L"PreviewMetadataTitleControl"),
              (Descendent = DirectUI::Element::FindDescendent(v7, v11)) != 0LL)
          || (v12 = StrToID(L"PreviewMetadataSubTitleControl"),
              (Descendent = DirectUI::Element::FindDescendent(v7, v12)) != 0LL) )
        {
          Unset = (struct DirectUI::Value *)DirectUI::Value::GetUnset();
          DirectUI::Element::SetValue(
            Descendent,
            (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::WidthProp,
            1,
            Unset);
        }
      }
      v3 = *a2;
      v4 = (unsigned int)(v4 + 1);
      result = (_UNKNOWN **)(*a2 & 0xFFFFFFF);
    }
    while ( (unsigned int)v4 < (unsigned int)result );
  }
  return result;
}
