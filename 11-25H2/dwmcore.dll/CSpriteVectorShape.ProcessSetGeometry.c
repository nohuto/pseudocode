/*
 * XREFs of ?ProcessSetGeometry@CSpriteVectorShape@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_SPRITEVECTORSHAPE_SETGEOMETRY@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?IsOfType@CPathGeometry@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyOnChanged@CResource@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?RegisterNotifier@CResource@@QEAAJPEAV1@@Z
 *     ?UnRegisterNotifierInternal@CResource@@AEAAXPEAV1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSpriteVectorShape::ProcessSetGeometry(
        struct CResource **this,
        struct CResourceTable *a2,
        const struct tagMILCMD_SPRITEVECTORSHAPE_SETGEOMETRY *a3)
{
  unsigned int v3; // r9d
  unsigned int v4; // edi
  __int64 v6; // rax
  struct CResource *v7; // rbx
  struct CResource **v8; // r15
  bool (__fastcall *v9)(__int64, int); // rax
  bool v10; // al
  signed __int32 v11; // eax

  v3 = *((_DWORD *)a3 + 2);
  v4 = 0;
  if ( v3 && v3 < *((_DWORD *)a2 + 7) && (v6 = *((_QWORD *)a2 + 5), *(_DWORD *)(*((_DWORD *)a2 + 6) * v3 + v6)) )
  {
    v7 = *(struct CResource **)(*((_DWORD *)a2 + 6) * v3 + v6 + 8);
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 != this[15] )
  {
    v8 = this + 15;
    if ( v7 )
    {
      v9 = *(bool (__fastcall **)(__int64, int))(*(_QWORD *)v7 + 64LL);
      if ( v9 == CPathGeometry::IsOfType )
      {
        v10 = CPathGeometry::IsOfType((__int64)v7, 65);
      }
      else
      {
        v10 = v9((__int64)v7, 65);
      }
      if ( !v10 )
      {
        v4 = -2003303421;
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88980403, 0x9Bu, 0LL);
        return v4;
      }
      v8 = this + 15;
    }
    v11 = CResource::RegisterNotifier((CResource *)this, v7);
    v4 = v11;
    if ( v11 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, 0x9Eu, 0LL);
    }
    else
    {
      CResource::UnRegisterNotifierInternal((CResource *)this, this[15]);
      *v8 = v7;
      CResource::NotifyOnChanged((CResource *)this, 0, 0LL);
    }
  }
  return v4;
}
