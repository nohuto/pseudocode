/*
 * XREFs of ?QueryService@CTrackPopupBar@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?InitAcc@CAccessible@@QEAAJXZ
 *     ?QueryInterface@CTrackPopupBar@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryService@CMenuDeskBar@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 *     ?Release@CAccessible@@UEAAKXZ
 *     IsEqualGUID
 */

HRESULT __fastcall CTrackPopupBar::QueryService(CTrackPopupBar *this, struct _GUID *a2, struct _GUID *a3, void **a4)
{
  struct _GUID *v7; // r8
  void **v8; // r9
  struct _GUID *v9; // r10
  HRESULT inited; // edi
  _QWORD *v11; // rax
  _QWORD *v12; // rbx
  __int16 v13; // dx
  __int64 v14; // rcx
  unsigned int v15; // eax

  *a4 = 0LL;
  if ( !IsEqualGUID(a2, &SID_SMenuBandChild) )
  {
    return CMenuDeskBar::QueryService(this, v9, v7, v8);
  }
  if ( !IsEqualGUID(v7, &IID_IAccessible) )
  {
    return CTrackPopupBar::QueryInterface((CTrackPopupBar *)((char *)this - 8), a3, a4);
  }
  inited = -2147024882;
  v11 = operator new(0x88uLL);
  v12 = v11;
  if ( v11 )
  {
    v13 = *((_WORD *)this + 128);
    v14 = *((_QWORD *)this + 33);
    v11[4] = 0LL;
    v11[5] = 0LL;
    v11[9] = 0LL;
    v11[10] = 0LL;
    v11[11] = 0LL;
    v11[12] = 0LL;
    v11[13] = 0LL;
    *v11 = &CAccessible::`vftable'{for `IAccessible'};
    v11[1] = &CAccessible::`vftable'{for `IEnumVARIANT'};
    v11[2] = &CAccessible::`vftable'{for `IOleWindow'};
    v15 = v11[16] & 0xFFFFFFF3;
    *((_DWORD *)v12 + 6) = 1;
    v12[7] = v14;
    *((_WORD *)v12 + 32) = v13;
    *((_DWORD *)v12 + 32) = v15 | 2;
    inited = CAccessible::InitAcc((CAccessible *)v12);
    if ( inited >= 0 )
    {
      inited = QISearch(v12, &stru_180643C00, a3, a4);
    }
    CAccessible::Release((CAccessible *)v12);
  }
  return inited;
}
