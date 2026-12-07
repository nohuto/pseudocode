/*
 * XREFs of ?s_CreateInstance@CRotationManagerSync@@SAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_InitializeIAMSubcomponents@CApplicationManager@@AEAAJXZ
 * Callees:
 *     ??$Make@VCRotationManagerSync@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCRotationManagerSync@@@12@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CRotationManagerSync::s_CreateInstance(const struct _GUID *a1, void **a2)
{
  Microsoft::WRL::FtmBase **v3; // rax
  __int64 v4; // rbx
  Microsoft::WRL::FtmBase *v5; // rcx
  unsigned int v6; // edi
  Microsoft::WRL::FtmBase *v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = (Microsoft::WRL::FtmBase *)a1;
  *a2 = 0LL;
  v3 = Microsoft::WRL::Details::Make<CRotationManagerSync,>(&v8);
  v4 = ((unsigned __int64)*v3 + 72) & ((unsigned __int128)-(__int128)(unsigned __int64)*v3 >> 64);
  *v3 = 0LL;
  v5 = v8;
  if ( v8 )
  {
    v8 = 0LL;
    (*(void (__fastcall **)(Microsoft::WRL::FtmBase *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  if ( v4 )
  {
    v6 = (**(__int64 (__fastcall ***)(__int64, GUID *, void **))v4)(v4, &GUID_f6bba08c_f8c6_470b_937a_5b2687c0ffee, a2);
  }
  else
  {
    v6 = -2147024882;
  }
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v6;
}
