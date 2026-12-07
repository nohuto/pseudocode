/*
 * XREFs of ?NotifyOnChanged@CDropShadow@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 * Callers:
 *     ?ProcessSetMask@CDropShadow@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_DROPSHADOW_SETMASK@@@Z
 *     ?ProcessSetSourcePolicy@CDropShadow@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_DROPSHADOW_SETSOURCEPOLICY@@@Z
 *     ?SetBlurRadius@CDropShadow@@AEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 * Callees:
 *     ?IsRectangularShadow@ShadowIntermediates@CDropShadow@@QEBA_NXZ
 *     ?NotifyOnChanged@CResource@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?OnChanged@ShadowIntermediates@CDropShadow@@QEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 */

__int64 __fastcall CDropShadow::NotifyOnChanged(_QWORD *a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // esi
  _QWORD *v7; // rbx
  _QWORD *v8; // rdi
  _QWORD *i; // rbx

  v4 = a2;
  if ( a3 && (_QWORD *)a3 != a1 )
  {
    v7 = a1 + 16;
    if ( a1[22]
      && a3 == a1[22]
      && !CDropShadow::ShadowIntermediates::IsRectangularShadow((CDropShadow::ShadowIntermediates *)(a1 + 16)) )
    {
      wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset(v7 + 7);
    }
    v8 = (_QWORD *)a1[26];
    for ( i = (_QWORD *)*v8; i != v8; i = (_QWORD *)*i )
    {
      CDropShadow::ShadowIntermediates::OnChanged(i + 3, a2, a3);
    }
    if ( v4 == 1 )
    {
      v4 = 6;
    }
  }
  return CResource::NotifyOnChanged((__int64)a1, v4, (__int64)a1);
}
