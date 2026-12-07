/*
 * XREFs of ?OnChanged@ShadowIntermediates@CDropShadow@@QEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 * Callers:
 *     ?NotifyOnChanged@CDropShadow@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 * Callees:
 *     ?IsRectangularShadow@ShadowIntermediates@CDropShadow@@QEBA_NXZ
 *     ?reset@?$com_ptr_t@VIBitmapResource@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 */

void __fastcall CDropShadow::ShadowIntermediates::OnChanged(__int64 a1, __int64 a2, __int64 a3)
{
  if ( *(_QWORD *)(a1 + 48)
    && a3 == *(_QWORD *)(a1 + 48)
    && !CDropShadow::ShadowIntermediates::IsRectangularShadow((CDropShadow::ShadowIntermediates *)a1) )
  {
    wil::com_ptr_t<IBitmapResource,wil::err_returncode_policy>::reset((CDxHandleBitmapRealization **)(a1 + 56));
  }
}
