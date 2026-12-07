/*
 * XREFs of ?ProcessSetDirtyRect@CPrimitiveGroup@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_PRIMITIVEGROUP_SETDIRTYRECT@@PEBXI@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ??1CRectanglesShape@@UEAA@XZ
 *     ?BuildFromRectFs@CRectanglesShape@@QEAAXPEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@I@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyOnChanged@CResource@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CPrimitiveGroup::ProcessSetDirtyRect(
        CPrimitiveGroup *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_PRIMITIVEGROUP_SETDIRTYRECT *a3,
        unsigned __int64 a4,
        unsigned int a5)
{
  unsigned int v6; // r8d
  char v7; // di
  __int64 (__fastcall *v8)(CResource *, unsigned int, CMaskBrush *); // rax
  _QWORD v10[5]; // [rsp+30h] [rbp-50h] BYREF
  _BYTE v11[16]; // [rsp+58h] [rbp-28h] BYREF
  __int64 v12; // [rsp+68h] [rbp-18h] BYREF

  v10[1] = 0LL;
  v12 = 0LL;
  v6 = *((_DWORD *)a3 + 2);
  v7 = 1;
  v10[0] = &CRectanglesShape::`vftable';
  v10[2] = v11;
  v10[3] = v11;
  v10[4] = &v12;
  if ( v6 && a5 == 16LL * v6 )
  {
    CRectanglesShape::BuildFromRectFs(v10, a4, v6);
    *((_QWORD *)this + 69) = v10;
    v8 = *(__int64 (__fastcall **)(CResource *, unsigned int, CMaskBrush *))(*(_QWORD *)this + 80LL);
    if ( v8 == CResource::NotifyOnChanged )
    {
      CResource::NotifyOnChanged(this, 1u, this);
    }
    else
    {
      v8(this, 1u, this);
    }
    v7 = 0;
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88980403, 0x1D6u, 0LL);
  }
  *((_QWORD *)this + 69) = 0LL;
  if ( v7 )
  {
    (*(void (__fastcall **)(CPrimitiveGroup *, _QWORD, _QWORD))(*(_QWORD *)this + 80LL))(this, 0LL, 0LL);
  }
  CRectanglesShape::~CRectanglesShape((CRectanglesShape *)v10);
  return 0LL;
}
