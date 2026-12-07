/*
 * XREFs of ?GetAllApplicationsByHostId@CImmersiveAppArray@@UEAAJ_KPEAPEAUIObjectArray@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddObject@CEnumerableObjectCollection@@UEAAJPEAUIUnknown@@@Z
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CImmersiveAppArray::GetAllApplicationsByHostId(
        CImmersiveAppArray *this,
        __int64 a2,
        struct IObjectArray **a3)
{
  char v6; // r14
  const struct _GUID *v7; // rdx
  __int64 v8; // rcx
  int Instance; // edi
  CEnumerableObjectCollection *v10; // rcx
  char *v12; // r12
  unsigned int v13; // esi
  int (__fastcall *v14)(char *, _QWORD, GUID *, struct IUnknown **); // rbx
  __int64 (__fastcall *v15)(CEnumerableObjectCollection *, struct IUnknown *); // rax
  int v16; // eax
  struct IUnknown *v17; // rcx
  struct IUnknown *v18; // [rsp+30h] [rbp-10h] BYREF
  CEnumerableObjectCollection *v19; // [rsp+38h] [rbp-8h] BYREF
  unsigned int v20; // [rsp+90h] [rbp+50h] BYREF
  int v21; // [rsp+98h] [rbp+58h] BYREF

  *a3 = 0LL;
  v6 = 0;
  v19 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
  Instance = CEnumerableObjectCollection::CreateInstance(v8, v7, (void **)&v19);
  if ( Instance >= 0 )
  {
    v20 = 0;
    v12 = (char *)this - 8;
    Instance = (*(__int64 (__fastcall **)(char *, unsigned int *))(*((_QWORD *)this - 1) + 24LL))(
                 (char *)this - 8,
                 &v20);
    v13 = 0;
    if ( Instance >= 0 )
    {
      while ( v13 < v20 )
      {
        v21 = 0;
        v18 = 0LL;
        v14 = *(int (__fastcall **)(char *, _QWORD, GUID *, struct IUnknown **))(*(_QWORD *)v12 + 32LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
        if ( v14(v12, v13, &GUID_b00297dd_eb90_48c8_99c0_f0b2d68213d3, &v18) >= 0
          && ((int (__fastcall *)(struct IUnknown *, __int64, int *))v18->lpVtbl[1].AddRef)(v18, a2, &v21) >= 0
          && v21 )
        {
          v15 = *(__int64 (__fastcall **)(CEnumerableObjectCollection *, struct IUnknown *))(*(_QWORD *)v19 + 40LL);
          if ( v15 == CEnumerableObjectCollection::AddObject )
          {
            v16 = CEnumerableObjectCollection::AddObject(v19, v18);
          }
          else
          {
            v16 = v15(v19, v18);
          }
          Instance = v16;
          v6 = 1;
        }
        v17 = v18;
        if ( v18 )
        {
          v18 = 0LL;
          ((void (__fastcall *)(struct IUnknown *))v17->lpVtbl->Release)(v17);
        }
        ++v13;
        if ( Instance < 0 )
        {
          goto LABEL_2;
        }
      }
      if ( v6 )
      {
        Instance = (**(__int64 (__fastcall ***)(CEnumerableObjectCollection *, GUID *, struct IObjectArray **))v19)(
                     v19,
                     &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                     a3);
      }
      else
      {
        Instance = -2147319765;
      }
    }
  }
LABEL_2:
  v10 = v19;
  if ( v19 )
  {
    v19 = 0LL;
    (*(void (__fastcall **)(CEnumerableObjectCollection *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)Instance;
}
