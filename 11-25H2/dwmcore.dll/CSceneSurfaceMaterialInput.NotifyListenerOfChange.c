/*
 * XREFs of ?NotifyListenerOfChange@CSceneSurfaceMaterialInput@@UEAAXPEAVCResource@@W4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?NotifyOnChanged@CBrush@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?NotifyOnChanged@CResource@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CSceneSurfaceMaterialInput::NotifyListenerOfChange(CMaskBrush *a1, CResource *a2, unsigned int a3)
{
  void (__fastcall *v3)(CResource *, _QWORD, CMaskBrush *); // rax

  v3 = *(void (__fastcall **)(CResource *, _QWORD, CMaskBrush *))(*(_QWORD *)a2 + 80LL);
  if ( (char *)v3 == (char *)CResource::NotifyOnChanged )
  {
    CResource::NotifyOnChanged(a2, a3, a1);
  }
  else if ( (char *)v3 == (char *)CBrush::NotifyOnChanged )
  {
    CBrush::NotifyOnChanged((__int64)a2, a3, (__int64)a1);
  }
  else
  {
    v3(a2, a3, a1);
  }
}
