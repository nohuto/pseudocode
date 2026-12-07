/*
 * XREFs of ?Init@CDWMDisplaySet@@QEAAJPEBVCDWMDXGIEnumeration@@@Z
 * Callers:
 *     ?EnumerateMonitors@CDesktopManager@@AEAAJPEAPEAVCDWMDisplaySet@@@Z
 * Callees:
 *     ?ArrangeCloneDisplays@CDWMDisplaySet@@AEAAJXZ
 *     ?ComputeDisplayBounds@CDWMDisplaySet@@AEAAXXZ
 *     ?EnumerateOutputs@CDWMDisplaySet@@AEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDWMDisplaySet::Init(CDWMDisplaySet *this, const struct CDWMDXGIEnumeration *a2)
{
  signed __int32 v3; // eax
  unsigned __int32 v4; // ebx
  signed __int32 v6; // eax
  __int64 v7; // rdx

  *((_QWORD *)this + 1) = a2;
  if ( a2 )
  {
    (**(void (__fastcall ***)(const struct CDWMDXGIEnumeration *))a2)(a2);
  }
  v3 = CDWMDisplaySet::EnumerateOutputs(this);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v6 = CDWMDisplaySet::ArrangeCloneDisplays(this);
    v4 = v6;
    if ( v6 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_18010FF10, 1LL, v6, 0x76u, 0LL);
    }
    else
    {
      CDWMDisplaySet::ComputeDisplayBounds(this, v7);
    }
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_18010FF10, 1LL, v3, 0x74u, 0LL);
  }
  return v4;
}
