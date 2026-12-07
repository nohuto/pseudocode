/*
 * XREFs of ?ProcessSetSharedSection@CSharedSectionWrapper@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_SHAREDSECTIONWRAPPER_SETSHAREDSECTION@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?GetResource@CResourceTable@@QEBAPEAVCResource@@IW4MIL_RESOURCE_TYPE@@@Z
 *     ?InternalRelease@?$CMILCOMBaseWeakRefSource@VCResourceDeleter@@@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSharedSectionWrapper::ProcessSetSharedSection(
        CSharedSectionWrapper *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_SHAREDSECTIONWRAPPER_SETSHAREDSECTION *a3)
{
  __int64 Resource; // rax
  unsigned int v6; // ebx
  CResource *v7; // rcx
  CResource *v8; // rbx

  Resource = CResourceTable::GetResource((__int64)a2, *((_DWORD *)a3 + 2), 0x9Bu);
  if ( Resource )
  {
    v8 = (CResource *)*((_QWORD *)this + 9);
    *((_QWORD *)this + 9) = Resource;
    CMILRefCountImpl::AddReference((CMILRefCountImpl *)(Resource + 8));
    if ( v8 )
    {
      CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease(v8);
    }
    *((_DWORD *)this + 20) = *((_DWORD *)a3 + 3);
    *((_DWORD *)this + 21) = *((_DWORD *)a3 + 4);
    (*(void (__fastcall **)(CSharedSectionWrapper *, _QWORD, _QWORD))(*(_QWORD *)this + 80LL))(this, 0LL, 0LL);
    return 0;
  }
  else
  {
    v6 = -2003303421;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88980403, 0x1Du, 0LL);
    v7 = (CResource *)*((_QWORD *)this + 9);
    *((_QWORD *)this + 9) = 0LL;
    if ( v7 )
    {
      CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease(v7);
    }
  }
  return v6;
}
