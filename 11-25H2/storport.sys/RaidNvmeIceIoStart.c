/*
 * XREFs of RaidNvmeIceIoStart
 * Callers:
 *     StorPortExtendedFunction
 * Callees:
 *     _guard_dispatch_icall
 *     Feature_SteelixInlineNvmeCryptoEngineForQC8480__private_IsEnabledNoReportingNoInline
 *     Feature_SteelixNvmeIceInterfaceV3__private_IsEnabledNoReportingNoInline
 *     NVMeIceIceIoRequired
 *     NVMeIceIceIoRequired_V3Enabled
 *     StorEtwNVMeICEInterfaceEvent
 *     StorEtwNVMeICEInterfaceEvent2
 */

__int64 __fastcall RaidNvmeIceIoStart(
        __int64 a1,
        __int64 a2,
        ULONG_PTR a3,
        int a4,
        unsigned int a5,
        _QWORD *a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v8; // r12
  __int64 v9; // r13
  unsigned int v12; // r15d
  _QWORD *v13; // r14
  ULONG_PTR v14; // rdi
  _DWORD *v15; // rax
  unsigned int *v16; // rax
  unsigned int v17; // eax
  unsigned int v18; // ebx
  bool v19; // zf
  int v20; // eax
  bool v21; // zf
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rsi
  __int64 v25; // rcx
  __int64 (__fastcall *v26)(_QWORD, __int64, __int64, ULONG_PTR); // rax
  unsigned int v27; // r8d
  __int64 v28; // r8
  unsigned int v29; // eax
  __int64 v30; // rcx
  __int64 (__fastcall *v31)(_QWORD, ULONG_PTR); // rax
  _OWORD v33[5]; // [rsp+38h] [rbp-50h] BYREF
  __int64 v35; // [rsp+98h] [rbp+10h] BYREF
  int v36; // [rsp+A8h] [rbp+20h]

  v36 = a4;
  v8 = a8;
  v9 = a7;
  if ( !a2 )
  {
    return (unsigned int)-1056964602;
  }
  if ( !a4 )
  {
    return (unsigned int)-1056964602;
  }
  v12 = a5;
  if ( !a5 )
  {
    return (unsigned int)-1056964602;
  }
  v13 = a6;
  if ( !a6 && !a7 && !a8 )
  {
    return (unsigned int)-1056964602;
  }
  v14 = *(_BYTE *)(a2 + 2) == 40 ? *(_QWORD *)(a2 + 96) : *(_QWORD *)(a2 + 48);
  if ( (unsigned int)Feature_SteelixInlineNvmeCryptoEngineForQC8480__private_IsEnabledNoReportingNoInline() )
  {
    v15 = *(_DWORD **)(v14 + 216);
    if ( *v15 == 1314275652 )
    {
      v16 = v15 + 56;
    }
    else
    {
      v16 = *v15 == 1094997074 ? v15 + 108 : (unsigned int *)48;
    }
    if ( (*v16 & *v13) != 0LL )
    {
      return (unsigned int)-1056964602;
    }
  }
  if ( !(unsigned int)Feature_SteelixNvmeIceInterfaceV3__private_IsEnabledNoReportingNoInline() )
  {
    if ( (unsigned int)Feature_SteelixInlineNvmeCryptoEngineForQC8480__private_IsEnabledNoReportingNoInline() )
    {
      v19 = NVMeIceIceIoRequired(v14) == 0;
    }
    else
    {
      v19 = *(_DWORD *)(v14 + 800) == -1;
    }
    if ( v19 )
    {
      return 0;
    }
LABEL_25:
    if ( (unsigned int)Feature_SteelixInlineNvmeCryptoEngineForQC8480__private_IsEnabledNoReportingNoInline()
      && *(_DWORD *)(v14 + 800) == -1 )
    {
      *(_QWORD *)(v14 + 824) = 0LL;
      *(_QWORD *)(v14 + 832) = 0LL;
      *(_DWORD *)(v14 + 808) = 4718593;
    }
    v20 = v36;
    *(_QWORD *)(v14 + 856) = v13;
    if ( v12 != 2 )
    {
      v9 = 0LL;
    }
    *(_DWORD *)(v14 + 812) = v20;
    *(_QWORD *)(v14 + 864) = v9;
    *(_DWORD *)(v14 + 816) = v12;
    if ( v12 <= 2 )
    {
      v8 = 0LL;
    }
    *(_QWORD *)(v14 + 872) = v8;
    if ( (unsigned int)Feature_SteelixNvmeIceInterfaceV3__private_IsEnabledNoReportingNoInline()
      || (unsigned int)Feature_SteelixInlineNvmeCryptoEngineForQC8480__private_IsEnabledNoReportingNoInline() )
    {
      if ( !a3 )
      {
        goto LABEL_42;
      }
      v21 = *(_DWORD *)(v14 + 800) == -1;
    }
    else
    {
      v21 = a3 == 0;
    }
    if ( !v21 )
    {
      v22 = *(_QWORD *)(v14 + 160);
      v35 = 0LL;
      v33[0] = 0LL;
      IoGetAdapterCryptoEngineExtension(v22, (__int64)&v35);
      v23 = *(_QWORD *)(v14 + 224);
      v33[0] = *(_OWORD *)v35;
      if ( !is_mul_ok(a3, *(unsigned int *)(v23 + 932))
        || (*(int (__fastcall **)(_QWORD, _OWORD *, ULONG_PTR))(*(_QWORD *)(v35 + 8) + 96LL))(
             *(_QWORD *)(*(_QWORD *)(v35 + 8) + 104LL),
             v33,
             a3 * *(unsigned int *)(v23 + 932)) < 0 )
      {
        KeBugCheckEx(0x176u, 2uLL, 5uLL, v14, a3);
      }
      *(_QWORD *)(v14 + 832) = *(_QWORD *)&v33[0];
    }
LABEL_42:
    v24 = *(_QWORD *)(*(_QWORD *)(v14 + 224) + 3600LL);
    v25 = *(_QWORD *)(v24 + 56);
    if ( v25 )
    {
      v26 = *(__int64 (__fastcall **)(_QWORD, __int64, __int64, ULONG_PTR))(v25 + 56);
      if ( !v26 )
      {
        return 0;
      }
      if ( !a1 )
      {
        v18 = -1056964597;
        goto LABEL_57;
      }
      if ( *(_BYTE *)(a2 + 2) == 40 )
      {
        v27 = *(_DWORD *)(a2 + 24);
      }
      else
      {
        v27 = *(_DWORD *)(a2 + 12);
      }
      v28 = v27 >> 6;
      LOBYTE(v28) = v28 & 1;
      v29 = v26(*(_QWORD *)(v25 + 8), a1, v28, v14 + 808);
    }
    else
    {
      v30 = *(_QWORD *)(v24 + 48);
      v31 = *(__int64 (__fastcall **)(_QWORD, ULONG_PTR))(v30 + 56);
      if ( !v31 )
      {
        return 0;
      }
      v29 = v31(*(_QWORD *)(v30 + 8), v14 + 808);
    }
    v18 = v29;
    if ( v29 == -1056964596 )
    {
      StorEtwNVMeICEInterfaceEvent2(
        *(_QWORD *)(v14 + 216),
        *(const wchar_t **)(v24 + 32),
        3238002700LL,
        L"NVMe ICE IOStart returned a transient error.",
        3);
      return v18;
    }
    if ( !v29 )
    {
      return v18;
    }
LABEL_57:
    StorEtwNVMeICEInterfaceEvent(*(_QWORD *)(v14 + 216), v24, v18, L"NVMe ICE IOStart failed.", 2);
    KeBugCheckEx(0x176u, 2uLL, 2uLL, v14, v18);
  }
  v17 = NVMeIceIceIoRequired_V3Enabled(v14);
  v18 = v17;
  if ( !v17 )
  {
    goto LABEL_25;
  }
  if ( v17 == -1056964591 && !a1 )
  {
    return 0;
  }
  return v18;
}
