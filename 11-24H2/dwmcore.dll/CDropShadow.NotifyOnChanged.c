/*
 * XREFs of ?NotifyOnChanged@CDropShadow@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 * Callers:
 *     ?ProcessSetMask@CDropShadow@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_DROPSHADOW_SETMASK@@@Z
 *     ?ProcessSetSourcePolicy@CDropShadow@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_DROPSHADOW_SETSOURCEPOLICY@@@Z
 *     ?SetAnimatedProperty@CDropShadow@@IEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 *     ?SetBlurRadius@CDropShadow@@AEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 * Callees:
 *     ?IsRectangularShadow@ShadowIntermediates@CDropShadow@@QEBA_NXZ
 *     ?NotifyOnChanged@CResource@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?OnChanged@ShadowIntermediates@CDropShadow@@QEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?reset@?$com_ptr_t@VIBitmapResource@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 */

__int64 __fastcall CDropShadow::NotifyOnChanged(CDxHandleBitmapRealization **a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // edi
  CDxHandleBitmapRealization **v7; // rbx
  CDxHandleBitmapRealization *v8; // r14
  CDxHandleBitmapRealization *i; // rbx

  v4 = a2;
  if ( a3 && (CDxHandleBitmapRealization **)a3 != a1 )
  {
    v7 = a1 + 16;
    if ( a1[22]
      && (CDxHandleBitmapRealization *)a3 == a1[22]
      && !CDropShadow::ShadowIntermediates::IsRectangularShadow((CDropShadow::ShadowIntermediates *)(a1 + 16)) )
    {
      wil::com_ptr_t<IBitmapResource,wil::err_returncode_policy>::reset(v7 + 7);
    }
    v8 = a1[26];
    for ( i = *(CDxHandleBitmapRealization **)v8; i != v8; i = *(CDxHandleBitmapRealization **)i )
    {
      CDropShadow::ShadowIntermediates::OnChanged((__int64)i + 24, a2, a3);
    }
    if ( v4 == 1 )
    {
      v4 = 6;
    }
  }
  return CResource::NotifyOnChanged((CResource *)a1, v4, (CMaskBrush *)a1);
}
