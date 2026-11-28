/*
 * XREFs of CPlaybackManager::ForeachApplication__lambda_c785ec2fede345fb65fc7503a339b520___ @ 0x1800379B0
 * Callers:
 *     ?ComputeAggregateApplicationState@CPlaybackManager@@AEAAJ_KPEAH111@Z @ 0x180037444 (-ComputeAggregateApplicationState@CPlaybackManager@@AEAAJ_KPEAH111@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _lambda_c785ec2fede345fb65fc7503a339b520_::operator() @ 0x1800B7950 (_lambda_c785ec2fede345fb65fc7503a339b520_--operator().c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPlaybackManager::ForeachApplication__lambda_c785ec2fede345fb65fc7503a339b520___(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v6)(_QWORD, GUID *, __int64 *); // rbx
  int i; // ebx
  __int64 v8; // rcx
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, __int64, __int64 *); // rdi
  unsigned int v12; // esi
  __int64 v13; // rcx
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, _QWORD, GUID *, __int64 *); // rdi
  __int64 v16; // rcx
  __int64 v17; // [rsp+30h] [rbp-10h] BYREF
  __int64 v18; // [rsp+38h] [rbp-8h] BYREF
  unsigned int v19; // [rsp+60h] [rbp+20h] BYREF
  __int64 v20; // [rsp+78h] [rbp+38h] BYREF

  v3 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 200);
  if ( v3 )
  {
    v18 = 0LL;
    v6 = **v3;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
    i = v6(v3, &GUID_6ab2f0e6_cf78_4445_80dd_201879cf4c70, &v18);
    if ( i >= 0 )
    {
      v10 = v18;
      v20 = 0LL;
      v11 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v18 + 24LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
      i = v11(v10, a2, &v20);
      if ( i >= 0 )
      {
        v19 = 0;
        v12 = 0;
        for ( i = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v20 + 24LL))(v20, &v19); i >= 0; ++v12 )
        {
          if ( v12 >= v19 )
            break;
          v14 = v20;
          v17 = 0LL;
          v15 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v20 + 32LL);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
          i = v15(v14, v12, &GUID_8b14e88b_5663_4caf_b196_c31479262831, &v17);
          if ( i >= 0 )
            i = lambda_c785ec2fede345fb65fc7503a339b520_::operator()(a3, v17);
          v16 = v17;
          if ( v17 )
          {
            v17 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
          }
        }
      }
      v13 = v20;
      if ( v20 )
      {
        v20 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
    }
    v8 = v18;
    if ( v18 )
    {
      v18 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  else
  {
    return (unsigned int)-2147023728;
  }
  return (unsigned int)i;
}
