/*
 * XREFs of ?DirtyActiveInk@CSuperWetInkManager@@QEAAXXZ
 * Callers:
 *     ?PreRender@CComposition@@IEAAJPEA_N@Z
 * Callees:
 *     ?DirtyOnNewData@CVisual@@QEAAXXZ
 *     ?NotifyOnChanged@CResource@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CSuperWetInkManager::DirtyActiveInk(CSuperWetInkManager *this)
{
  CResource **v1; // rsi
  char v2; // dl
  CResource **v3; // rdi
  CVisual **v5; // rdi
  CVisual **i; // rbx
  CResource *v7; // rcx
  __int64 (__fastcall *v8)(CResource *, unsigned int, CMaskBrush *); // rax

  v1 = (CResource **)*((_QWORD *)this + 5);
  v2 = 0;
  v3 = (CResource **)*((_QWORD *)this + 4);
  if ( v3 == v1 )
  {
    goto LABEL_2;
  }
  do
  {
    if ( *((_QWORD *)g_pComposition + 116) - (_QWORD)v3[11] < 0xAuLL )
    {
      v7 = *v3;
      v8 = *(__int64 (__fastcall **)(CResource *, unsigned int, CMaskBrush *))(*(_QWORD *)*v3 + 80LL);
      if ( v8 == CResource::NotifyOnChanged )
      {
        CResource::NotifyOnChanged(v7, 0, 0LL);
      }
      else
      {
        v8(v7, 0, 0LL);
      }
      v2 = 1;
    }
    v3 += 13;
  }
  while ( v3 != v1 );
  if ( !v2 )
  {
LABEL_2:
    v5 = (CVisual **)*((_QWORD *)this + 2);
    for ( i = (CVisual **)*((_QWORD *)this + 1); i != v5; ++i )
    {
      CVisual::DirtyOnNewData(*i);
    }
  }
}
