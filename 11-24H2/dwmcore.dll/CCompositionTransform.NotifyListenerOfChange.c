/*
 * XREFs of ?NotifyListenerOfChange@CCompositionTransform@@UEAAXPEAVCResource@@W4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?NotifyOnChanged@CBrush@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?NotifyOnChanged@CResource@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CCompositionTransform::NotifyListenerOfChange(CMaskBrush *a1, CResource *a2)
{
  void (__fastcall *v2)(CResource *, __int64, CMaskBrush *); // rax

  v2 = *(void (__fastcall **)(CResource *, __int64, CMaskBrush *))(*(_QWORD *)a2 + 80LL);
  if ( (char *)v2 == (char *)CResource::NotifyOnChanged )
  {
    CResource::NotifyOnChanged(a2, 2u, a1);
  }
  else if ( (char *)v2 == (char *)CBrush::NotifyOnChanged )
  {
    CBrush::NotifyOnChanged((__int64)a2, 2u, (__int64)a1);
  }
  else
  {
    v2(a2, 2LL, a1);
  }
}
