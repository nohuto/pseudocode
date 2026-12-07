/*
 * XREFs of ?EnumerateChangedProcessAttributions@CProcessAttributionManager@@AEAAXAEAVCProcessAttributionObserver@@PEAXV?$function@$$A6AXPEAXK_KPEBGW4ProcessAttributionFlags@@AEBUProcessAttributionResourceCounters@@@Z@std@@@Z
 * Callers:
 *     ?ForEachChangedProcessAttribution@CProcessAttributionObserver@@QEAAXPEAXV?$function@$$A6AXPEAXK_KPEBGW4ProcessAttributionFlags@@AEBUProcessAttributionResourceCounters@@@Z@std@@@Z
 *     ?Report@CProcessAttributionReporter@@QEAAXXZ
 *     ?SendReportToE3@CEnergyReporter@@AEAAXXZ
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ??_GRecord@CProcessAttributionManager@@QEAAPEAXI@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_6fd6f184957a643251d7d3699d74716f_::operator()
 *     memmove_0
 *     memset_0
 *     std::_Func_impl_no_alloc__lambda_b496c46762585f0fe68863cd1dbbffab__void_void___unsigned_long_unsigned___int64_unsigned_short_const___enum_ProcessAttributionFlags_ProcessAttributionResourceCounters_const_&_::_Do_call
 *     std::_Func_impl_no_alloc__lambda_d726b1e7ec95932be2432bf4c2269415__void_void___unsigned_long_unsigned___int64_unsigned_short_const___enum_ProcessAttributionFlags_ProcessAttributionResourceCounters_const_&_::_Do_call
 */

char __fastcall CProcessAttributionManager::EnumerateChangedProcessAttributions(
        __int64 ***a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4)
{
  __int64 v4; // rsi
  __int64 v6; // rdx
  void **v7; // rdi
  __int64 **v8; // rbx
  __int64 v9; // rax
  char *v10; // r12
  __int64 *v11; // r15
  char *v12; // rcx
  _DWORD *v13; // r13
  bool v14; // dl
  int v15; // r14d
  bool v16; // r8
  int v17; // r10d
  int v18; // r15d
  bool v19; // r9
  bool v20; // r10
  int v21; // ecx
  bool v22; // zf
  int v23; // eax
  int v24; // ecx
  unsigned int v25; // ecx
  CProcessAttributionManager::Record *v26; // rcx
  _DWORD *v27; // r13
  _QWORD *v28; // r10
  __int64 v29; // r8
  __int64 v30; // rcx
  __int64 (__fastcall *v31)(int, int, int, int, int, __int64); // rax
  __int64 v32; // rbp
  __int64 v33; // rcx
  int v34; // eax
  int v35; // esi
  int v36; // ebp
  int v37; // r14d
  int v38; // r12d
  int v39; // r13d
  int v40; // r15d
  __int64 ***v41; // rsi
  char v43; // [rsp+40h] [rbp-128h]
  int v44; // [rsp+48h] [rbp-120h] BYREF
  int v45; // [rsp+50h] [rbp-118h] BYREF
  __int64 v46; // [rsp+58h] [rbp-110h] BYREF
  _QWORD *v47; // [rsp+60h] [rbp-108h] BYREF
  _QWORD *v48; // [rsp+68h] [rbp-100h] BYREF
  __int64 v49; // [rsp+70h] [rbp-F8h]
  void *Src; // [rsp+78h] [rbp-F0h]
  char *v51; // [rsp+80h] [rbp-E8h]
  __int64 v52; // [rsp+88h] [rbp-E0h]
  _DWORD *v53; // [rsp+90h] [rbp-D8h]
  __int64 v54; // [rsp+98h] [rbp-D0h]
  _QWORD *v55; // [rsp+A0h] [rbp-C8h]
  __int64 ***v56; // [rsp+A8h] [rbp-C0h]
  _BYTE v57[96]; // [rsp+B0h] [rbp-B8h] BYREF

  v4 = a2;
  v49 = a2;
  v55 = a3;
  v56 = a1;
  v52 = a4;
  memset_0(v57, 0, 0x54uLL);
  v7 = *(void ***)(v4 + 16);
  v8 = *a1;
  LOBYTE(v9) = (_BYTE)v7 + 8;
  Src = v7 + 1;
  v10 = (char *)(v8 + 1);
LABEL_2:
  v51 = v10;
  while ( v7 != *(void ***)(v4 + 24) )
  {
    v11 = *v8;
    v12 = (char *)*v7;
    v9 = **v8;
    v13 = (_DWORD *)(*v8)[14];
    v53 = v13;
    v54 = v9;
    if ( *(_QWORD *)v12 != v9 )
    {
      ++v8;
      v10 += 8;
      goto LABEL_2;
    }
    LODWORD(v48) = *((_DWORD *)v11 + 30);
    v44 = *((_DWORD *)v12 + 2);
    v43 = 0;
    if ( v13 )
    {
      Src = (char *)Src + 8;
      ++v7;
      v14 = *((_DWORD *)v12 + 3) != v13[7];
      v15 = *((_DWORD *)v12 + 6);
      v16 = *((_DWORD *)v12 + 4) != v13[8];
      v17 = v13[10];
      v18 = v13[6];
      v19 = *((_DWORD *)v12 + 5) != v13[9];
      *(_OWORD *)(v12 + 8) = *(_OWORD *)(v13 + 6);
      v20 = v15 != v17;
      *((_DWORD *)v12 + 6) = v13[10];
      v21 = 0;
      v22 = v44 == v18;
    }
    else
    {
      v34 = *((_DWORD *)v11 + 2);
      v35 = *((_DWORD *)v11 + 3);
      v36 = *((_DWORD *)v11 + 4);
      v37 = *((_DWORD *)v11 + 5);
      v38 = *((_DWORD *)v12 + 3);
      v39 = *((_DWORD *)v12 + 4);
      v40 = *((_DWORD *)v11 + 6);
      LODWORD(v47) = v34;
      v45 = *((_DWORD *)v12 + 5);
      LODWORD(v46) = *((_DWORD *)v12 + 6);
      v43 = 1;
      operator delete(v12);
      memmove_0(v7, Src, *(_QWORD *)(v49 + 24) - (_QWORD)Src);
      *(_QWORD *)(v49 + 24) -= 8LL;
      --*((_DWORD *)*v8 + 40);
      v22 = v38 == v35;
      v10 = v51;
      v14 = !v22;
      v22 = v39 == v36;
      v13 = v53;
      v16 = !v22;
      v19 = v45 != v37;
      v20 = (_DWORD)v46 != v40;
      v21 = 0;
      v22 = v44 == (_DWORD)v47;
    }
    LOBYTE(v21) = !v22;
    v23 = v21 | 2;
    if ( !v14 )
    {
      v23 = v21;
    }
    v24 = v23 | 4;
    if ( !v16 )
    {
      v24 = v23;
    }
    LODWORD(v9) = v24 | 8;
    if ( !v19 )
    {
      LODWORD(v9) = v24;
    }
    v25 = v9 | 0x10;
    if ( !v20 )
    {
      v25 = v9;
    }
    v6 = v25 | 0x20;
    if ( !v43 )
    {
      v6 = v25;
    }
    if ( (_DWORD)v6 )
    {
      if ( v13 )
      {
        v27 = v13 + 11;
      }
      else
      {
        v27 = v57;
      }
      if ( (*v8)[18] )
      {
        v28 = *v8 + 16;
        if ( (unsigned __int64)(*v8)[19] > 7 )
        {
          v28 = (_QWORD *)*v28;
        }
      }
      else
      {
        v28 = 0LL;
      }
      v29 = (unsigned int)v48;
      v47 = v28;
      v30 = *(_QWORD *)(v52 + 56);
      v45 = v6;
      v46 = v54;
      v44 = (int)v48;
      v48 = v55;
      if ( !v30 )
      {
        std::_Xbad_function_call();
        __debugbreak();
        JUMPOUT(0x180130AEALL);
      }
      v31 = *(__int64 (__fastcall **)(int, int, int, int, int, __int64))(*(_QWORD *)v30 + 16LL);
      if ( v31 == std::_Func_impl_no_alloc__lambda_6fd6f184957a643251d7d3699d74716f__void_void___unsigned_long_unsigned___int64_unsigned_short_const___enum_ProcessAttributionFlags_ProcessAttributionResourceCounters_const___::_Do_call )
      {
        LOBYTE(v9) = lambda_6fd6f184957a643251d7d3699d74716f_::operator()(
                       v30 + 8,
                       (__int64)v55,
                       v29,
                       v54,
                       (int)v28,
                       v6,
                       (__int64)v27);
      }
      else if ( (char *)v31 == (char *)std::_Func_impl_no_alloc__lambda_b496c46762585f0fe68863cd1dbbffab__void_void___unsigned_long_unsigned___int64_unsigned_short_const___enum_ProcessAttributionFlags_ProcessAttributionResourceCounters_const___::_Do_call )
      {
        LOBYTE(v9) = (unsigned __int8)std::_Func_impl_no_alloc__lambda_b496c46762585f0fe68863cd1dbbffab__void_void___unsigned_long_unsigned___int64_unsigned_short_const___enum_ProcessAttributionFlags_ProcessAttributionResourceCounters_const___::_Do_call(
                                        v30,
                                        &v48,
                                        &v44,
                                        &v46,
                                        &v47,
                                        &v45,
                                        v27);
      }
      else if ( (char *)v31 == (char *)std::_Func_impl_no_alloc__lambda_d726b1e7ec95932be2432bf4c2269415__void_void___unsigned_long_unsigned___int64_unsigned_short_const___enum_ProcessAttributionFlags_ProcessAttributionResourceCounters_const___::_Do_call )
      {
        LOBYTE(v9) = std::_Func_impl_no_alloc__lambda_d726b1e7ec95932be2432bf4c2269415__void_void___unsigned_long_unsigned___int64_unsigned_short_const___enum_ProcessAttributionFlags_ProcessAttributionResourceCounters_const___::_Do_call(
                       v30,
                       (__int64)&v48,
                       &v44,
                       &v46,
                       (int)&v47,
                       &v45,
                       v27);
      }
      else
      {
        LOBYTE(v9) = ((__int64 (__fastcall *)(__int64, _QWORD **, int *, __int64 *, _QWORD **, int *, _DWORD *))v31)(
                       v30,
                       &v48,
                       &v44,
                       &v46,
                       &v47,
                       &v45,
                       v27);
      }
    }
    v26 = (CProcessAttributionManager::Record *)*v8;
    if ( *((_DWORD *)*v8 + 40) )
    {
      v4 = v49;
      ++v8;
      v10 += 8;
      goto LABEL_2;
    }
    if ( v26 )
    {
      CProcessAttributionManager::Record::`scalar deleting destructor'(v26);
    }
    v41 = v56;
    LOBYTE(v9) = (unsigned __int8)memmove_0(v8, v10, (char *)v56[1] - v10);
    --v41[1];
    v4 = v49;
  }
  v32 = v52;
  v33 = *(_QWORD *)(v52 + 56);
  if ( v33 )
  {
    LOBYTE(v6) = v33 != v52;
    LOBYTE(v9) = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v33 + 32LL))(v33, v6);
    *(_QWORD *)(v32 + 56) = 0LL;
  }
  return v9;
}
