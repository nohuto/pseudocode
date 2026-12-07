/*
 * XREFs of ?Create@CDWMDXGIEnumeration@@SAJPEAPEAV1@@Z
 * Callers:
 *     ?EnumerateMonitors@CDesktopManager@@AEAAJPEAPEAVCDWMDisplaySet@@@Z
 * Callees:
 *     ??0CDWMDXGIEnumeration@@AEAA@XZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?InitDXGI@CDWMDXGIEnumeration@@AEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CDWMDXGIEnumeration@@QEBAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDWMDXGIEnumeration::Create(struct CDWMDXGIEnumeration **a1)
{
  CDWMDXGIEnumeration *v2; // rax
  unsigned int v3; // edi
  CDWMDXGIEnumeration *v5; // rax
  CDWMDXGIEnumeration *v6; // rbx
  signed __int32 inited; // eax

  v2 = (CDWMDXGIEnumeration *)DefaultHeap::AllocClear(0x58uLL);
  if ( v2 && (v5 = CDWMDXGIEnumeration::CDWMDXGIEnumeration(v2), (v6 = v5) != 0LL) )
  {
    (**(void (__fastcall ***)(CDWMDXGIEnumeration *))v5)(v5);
    inited = CDWMDXGIEnumeration::InitDXGI(v6);
    v3 = inited;
    if ( inited < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_18010FF10, 1LL, inited, 0x3Bu, 0LL);
      CDWMDXGIEnumeration::Release(v6);
    }
    else
    {
      *a1 = v6;
    }
  }
  else
  {
    v3 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_18010FF10, 1LL, 0x8007000E, 0x37u, 0LL);
  }
  return v3;
}
