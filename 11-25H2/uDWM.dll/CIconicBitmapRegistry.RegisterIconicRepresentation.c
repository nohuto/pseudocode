/*
 * XREFs of ?RegisterIconicRepresentation@CIconicBitmapRegistry@@QEAAJPEAVCWindowIconic@@PEAW4IconicRepresentationType@@@Z
 * Callers:
 *     ?Initialize@CWindowIconic@@IEAAJPEAVCWindowData@@@Z
 *     ?OnRepresentationTypeUpdated@CWindowIconic@@QEAAJXZ
 * Callees:
 *     ?_RegisterIconicRepresentation@CIconicBitmapRegistry@@AEAAJPEAVCWindowData@@PEAUHWND__@@_N2222PEAW4IconicRepresentationType@@@Z
 *     ?AddRef@CMILRefCountBase@@UEAAKXZ
 *     ?CanAcceptBitmap@CIconicBitmapRegistry@@AEAA_NPEAVCWindowData@@@Z
 *     ?OnLivePreviewDismissed@CIconicBitmapRegistry@@QEAAXXZ
 */

__int64 __fastcall CIconicBitmapRegistry::RegisterIconicRepresentation(
        CIconicBitmapRegistry *this,
        struct CWindowIconic *a2,
        enum IconicRepresentationType *a3,
        __int64 a4)
{
  __int64 v5; // rsi
  bool v7; // r14
  HWND v9; // r15
  char v10; // dl
  char v11; // cl
  char v12; // dl
  char v13; // r8

  v5 = *((_QWORD *)a2 + 9);
  v7 = *((_DWORD *)a2 + 4) == 2;
  v9 = *(HWND *)(v5 + 40);
  if ( *((_BYTE *)a2 + 20) )
  {
    if ( *((_QWORD *)this + 12) && *((struct CWindowIconic **)this + 12) != a2 )
    {
      CIconicBitmapRegistry::OnLivePreviewDismissed(this);
    }
    if ( !*((_QWORD *)this + 12) )
    {
      *((_QWORD *)this + 12) = a2;
      CMILRefCountBase::AddRef(a2);
    }
    v12 = *((_BYTE *)this + 90);
    v13 = *((_BYTE *)this + 88);
    v11 = *((_BYTE *)this + 89);
    LOBYTE(a4) = (*(_BYTE *)(v5 + 738) & 2) != 0;
    v5 = -(__int64)(*(_QWORD *)(v5 + 928) != 0LL) - 1;
  }
  else
  {
    LOBYTE(a4) = CIconicBitmapRegistry::CanAcceptBitmap(this, *((struct CWindowData **)a2 + 9));
    v10 = *(_BYTE *)(v5 + 738);
    v11 = (v10 & 8) != 0;
    v12 = (v10 & 0x10) != 0;
    v13 = *(_QWORD *)(v5 + 432) != 0LL;
  }
  return CIconicBitmapRegistry::_RegisterIconicRepresentation(this, (HWND *)v5, v9, a4, v12, v13, v11, v7, a3);
}
