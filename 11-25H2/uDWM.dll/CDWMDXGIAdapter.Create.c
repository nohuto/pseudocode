/*
 * XREFs of ?Create@CDWMDXGIAdapter@@SAJPEAUIDXGIAdapter@@IPEAPEAV1@@Z
 * Callers:
 *     ?InitDXGI@CDWMDXGIEnumeration@@AEAAJXZ
 * Callees:
 *     ??0CDWMDXGIAdapter@@AEAA@IPEAUIDXGIAdapter@@@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Initialize@CDWMDXGIAdapter@@AEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDWMDXGIAdapter::Create(
        struct IDXGIAdapter *a1,
        const struct std::nothrow_t *a2,
        struct CDWMDXGIAdapter **a3)
{
  unsigned int v4; // ebx
  CDWMDXGIAdapter *v6; // rax
  CDWMDXGIAdapter *v7; // rbx
  signed __int32 v8; // eax
  unsigned int v9; // edi

  v4 = (unsigned int)a2;
  v6 = (CDWMDXGIAdapter *)operator new[](0x180uLL, a2);
  if ( v6 )
  {
    v7 = CDWMDXGIAdapter::CDWMDXGIAdapter(v6, v4, a1);
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    (**(void (__fastcall ***)(CDWMDXGIAdapter *))v7)(v7);
    v8 = CDWMDXGIAdapter::Initialize(v7);
    v9 = v8;
    if ( v8 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, 0x58u, 0LL);
    }
    else
    {
      *a3 = v7;
      (**(void (__fastcall ***)(CDWMDXGIAdapter *))v7)(v7);
    }
    (*(void (__fastcall **)(CDWMDXGIAdapter *))(*(_QWORD *)v7 + 8LL))(v7);
  }
  else
  {
    v9 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x8007000E, 0x54u, 0LL);
  }
  return v9;
}
