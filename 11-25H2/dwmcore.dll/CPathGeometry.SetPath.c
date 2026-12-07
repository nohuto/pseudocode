/*
 * XREFs of ?SetPath@CPathGeometry@@AEAAXPEBVCPathData@@@Z
 * Callers:
 *     ?ProcessSetPath@CPathGeometry@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_PATHGEOMETRY_SETPATH@@@Z
 *     ?SetProperty@CPathGeometry@@UEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callees:
 *     ??8CPathData@@QEBA_NAEBV0@@Z
 *     ?NotifyOnChanged@CGeometry@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?Release@?$CMILCOMBaseT@UID2D1GeometrySink@@U1@VCMilObjectDeleter@@@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CPathGeometry::SetPath(CPathGeometry *this, const struct CPathData *a2)
{
  const struct CPathData *v2; // rsi
  bool v5; // al
  CPathData *v6; // rcx
  void (*v7)(void); // rax

  v2 = (const struct CPathData *)*((_QWORD *)this + 17);
  if ( v2 && a2 )
  {
    v5 = CPathData::operator==(*((_QWORD *)this + 17), (__int64)a2);
  }
  else
  {
    v5 = v2 == a2;
  }
  if ( !v5 )
  {
    if ( v2 != a2 )
    {
      if ( a2 )
      {
        (*(void (__fastcall **)(const struct CPathData *))(*(_QWORD *)a2 + 8LL))(a2);
      }
      v6 = (CPathData *)*((_QWORD *)this + 17);
      *((_QWORD *)this + 17) = a2;
      if ( v6 )
      {
        v7 = *(void (**)(void))(*(_QWORD *)v6 + 16LL);
        if ( (char *)v7 == (char *)CMILCOMBaseT<ID2D1GeometrySink,ID2D1GeometrySink,CMilObjectDeleter>::Release )
        {
          CMILCOMBaseT<ID2D1GeometrySink,ID2D1GeometrySink,CMilObjectDeleter>::Release(v6);
        }
        else
        {
          v7();
        }
      }
    }
    CGeometry::NotifyOnChanged((__int64)this, 0, 0LL);
  }
}
