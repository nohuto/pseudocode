/*
 * XREFs of ?OnMagnifierCreate@CMagnifierControl@@AEAAJPEAUHWND__@@H@Z
 * Callers:
 *     ?OnMagnifierApiMessage@CMagnifierControl@@QEAAJW4DWMCMD@@PEBX_N@Z
 * Callees:
 *     ??1MagnifierTableElement@CMagnifierControl@@QEAA@XZ
 *     ?AddRef@CMILRefCountBase@@UEAAKXZ
 *     ?Create@CMagnifier@@SAJPEAUHWND__@@HPEAVCVisual@@PEAPEAV1@@Z
 *     ?FindElement@?$CGenericTableMap@PEAUHWND__@@VMagnifierTableElement@CMagnifierControl@@@@QEAAPEAVMagnifierTableElement@CMagnifierControl@@PEAUHWND__@@@Z
 *     ?FindWindowByHandle@CMagnifierControl@@CAPEAVCWindowData@@PEAUHWND__@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?SetIsMagnifier@CVisual@@QEAAJ_N@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMagnifierControl::OnMagnifierCreate(struct CVisual **this, HWND a2, unsigned int a3)
{
  CMILRefCountBase *v6; // rbx
  _RTL_GENERIC_TABLE *v7; // r14
  signed __int32 IsMagnifier; // eax
  unsigned int v9; // edi
  HWND Ancestor; // rax
  struct CWindowData *WindowByHandle; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  CVisualProxy **v14; // rcx
  unsigned int v16; // [rsp+20h] [rbp-38h]
  _QWORD Buffer[5]; // [rsp+30h] [rbp-28h] BYREF
  CMILRefCountBase *v18; // [rsp+60h] [rbp+8h] BYREF

  v6 = 0LL;
  v18 = 0LL;
  v7 = (_RTL_GENERIC_TABLE *)(this + 7);
  if ( CGenericTableMap<HWND__ *,CMagnifierControl::MagnifierTableElement>::FindElement(
         (_RTL_GENERIC_TABLE *)(this + 7),
         (__int64)a2) )
  {
    v9 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_18010E810, 1LL, 0x80070057, 0x280u, 0LL);
  }
  else
  {
    IsMagnifier = CMagnifier::Create(a2, a3, this[5], &v18);
    v9 = IsMagnifier;
    if ( IsMagnifier < 0 )
    {
      v16 = 611;
      goto LABEL_16;
    }
    Ancestor = GetAncestor(a2, 2u);
    WindowByHandle = CMagnifierControl::FindWindowByHandle(Ancestor);
    if ( !WindowByHandle )
    {
      v9 = -2147023728;
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_18010E810, 1LL, 0x80070490, 0x275u, 0LL);
LABEL_17:
      v6 = v18;
      goto LABEL_19;
    }
    v14 = (CVisualProxy **)*((_QWORD *)WindowByHandle + 55);
    if ( v14 )
    {
      IsMagnifier = CVisual::SetIsMagnifier(v14, v12, v13);
      v9 = IsMagnifier;
      if ( IsMagnifier < 0 )
      {
        v16 = 622;
LABEL_16:
        MilInstrumentationCheckHR_MaybeFailFast(20, &dword_18010E810, 1LL, IsMagnifier, v16, 0LL);
        goto LABEL_17;
      }
    }
    else
    {
      *((_BYTE *)WindowByHandle + 739) |= 2u;
    }
    Buffer[0] = a2;
    v6 = v18;
    Buffer[1] = v18;
    if ( v18 )
    {
      CMILRefCountBase::AddRef(v18);
    }
    if ( RtlInsertElementGenericTable(v7, Buffer, 0x10u, 0LL) )
    {
      CMILRefCountBase::AddRef(v6);
    }
    else
    {
      v9 = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_18010E810, 1LL, 0x8007000E, 0x27Au, 0LL);
    }
    CMagnifierControl::MagnifierTableElement::~MagnifierTableElement((CMagnifierControl::MagnifierTableElement *)Buffer);
  }
LABEL_19:
  if ( v6 )
  {
    CBaseObject::Release(v6);
  }
  return v9;
}
