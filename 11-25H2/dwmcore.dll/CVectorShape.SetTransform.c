/*
 * XREFs of ?SetTransform@CVectorShape@@QEAAJPEAVCComponentTransform2D@@@Z
 * Callers:
 *     ?ProcessSetTransform@CVectorShape@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_VECTORSHAPE_SETTRANSFORM@@@Z
 *     ?ProcessSetViewBox@CShapeVisual@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_SHAPEVISUAL_SETVIEWBOX@@@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyOnChanged@CResource@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?RegisterNotifier@CResource@@QEAAJPEAV1@@Z
 *     ?UnRegisterNotifierInternal@CResource@@AEAAXPEAV1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CVectorShape::SetTransform(CVectorShape *this, struct CComponentTransform2D *a2)
{
  unsigned __int32 v3; // esi
  struct CResource *v4; // rdx
  signed __int32 v6; // eax
  __int64 (__fastcall *v7)(CResource *, unsigned int, CMaskBrush *); // rax

  v3 = 0;
  v4 = (struct CResource *)*((_QWORD *)this + 9);
  if ( a2 != v4 )
  {
    if ( a2 )
    {
      v6 = CResource::RegisterNotifier(this, a2);
      v3 = v6;
      if ( v6 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v6, 0x4Du, 0LL);
        return v3;
      }
      v4 = (struct CResource *)*((_QWORD *)this + 9);
    }
    CResource::UnRegisterNotifierInternal(this, v4);
    *((_QWORD *)this + 9) = a2;
    v7 = *(__int64 (__fastcall **)(CResource *, unsigned int, CMaskBrush *))(*(_QWORD *)this + 80LL);
    if ( v7 == CResource::NotifyOnChanged )
    {
      CResource::NotifyOnChanged(this, 2u, 0LL);
    }
    else
    {
      ((void (__fastcall *)(CVectorShape *, __int64))v7)(this, 2LL);
    }
  }
  return v3;
}
