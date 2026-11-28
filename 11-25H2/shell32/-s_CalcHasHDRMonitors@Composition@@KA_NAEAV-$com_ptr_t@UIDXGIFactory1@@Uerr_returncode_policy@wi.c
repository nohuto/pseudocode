/*
 * XREFs of ?s_CalcHasHDRMonitors@Composition@@KA_NAEAV?$com_ptr_t@UIDXGIFactory1@@Uerr_returncode_policy@wil@@@wil@@@Z @ 0x180177250
 * Callers:
 *     ?_EnsureDXGIFactory@Composition@@IEAAJAEAV?$com_ptr_t@UIDXGIFactory1@@Uerr_returncode_policy@wil@@@wil@@@Z @ 0x18011578C (-_EnsureDXGIFactory@Composition@@IEAAJAEAV-$com_ptr_t@UIDXGIFactory1@@Uerr_returncode_policy@wil.c)
 *     ?HasHDRMonitors@Composition@@QEAA_NXZ @ 0x180116C94 (-HasHDRMonitors@Composition@@QEAA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
char __fastcall Composition::s_CalcHasHDRMonitors(__int64 *a1)
{
  __int64 v2; // rcx
  unsigned int v3; // esi
  __int64 v4; // rbx
  int (__fastcall *v5)(__int64, _QWORD, __int64 *); // rdi
  __int64 v6; // rcx
  unsigned int i; // edi
  __int64 v8; // rbx
  int (__fastcall *v9)(__int64, _QWORD, __int64 *); // r14
  _BYTE v11[80]; // [rsp+28h] [rbp-79h] BYREF
  int v12; // [rsp+78h] [rbp-29h]
  __int64 v13; // [rsp+80h] [rbp-21h]
  int v14; // [rsp+8Ch] [rbp-15h]
  __int64 v15; // [rsp+C8h] [rbp+27h] BYREF
  __int64 v16; // [rsp+D0h] [rbp+2Fh] BYREF
  __int64 v17; // [rsp+D8h] [rbp+37h] BYREF

  v2 = 0LL;
  v16 = 0LL;
  v3 = 0;
LABEL_2:
  v4 = *a1;
  v5 = *(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)*a1 + 96LL);
  v16 = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  if ( v5(v4, v3, &v16) < 0 )
  {
    if ( v16 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    return 0;
  }
  else
  {
    v6 = 0LL;
    v15 = 0LL;
    for ( i = 0; ; ++i )
    {
      v8 = v16;
      v9 = *(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v16 + 56LL);
      v15 = 0LL;
      if ( v6 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      if ( v9(v8, i, &v15) < 0 )
      {
        if ( v15 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
        ++v3;
        v2 = v16;
        goto LABEL_2;
      }
      v17 = 0LL;
      if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v15)(
             v15,
             &GUID_068346e8_aaec_4b84_add7_137f513f77a1,
             &v17) >= 0 )
      {
        memset_0(v11, 0, 0x98uLL);
        if ( (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v17 + 216LL))(v17, v11) >= 0
          && v13
          && v12
          && v14 == 12 )
        {
          break;
        }
      }
      if ( v17 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
      v6 = v15;
    }
    if ( v17 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    if ( v15 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    if ( v16 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    return 1;
  }
}
