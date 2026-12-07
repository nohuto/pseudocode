/*
 * XREFs of RaidNvmeIceIoComplete
 * Callers:
 *     StorPortExtendedFunction
 * Callees:
 *     _guard_dispatch_icall
 *     Feature_SteelixInlineNvmeCryptoEngineForQC8480__private_IsEnabledNoReportingNoInline
 *     Feature_SteelixNvmeIceInterfaceV3__private_IsEnabledNoReportingNoInline
 *     NVMeIceIceIoRequired
 *     NVMeIceIceIoRequired_V3Enabled
 *     StorEtwNVMeICEInterfaceEvent
 */

__int64 __fastcall RaidNvmeIceIoComplete(__int64 a1, __int64 a2)
{
  ULONG_PTR v4; // rsi
  unsigned int v5; // ebx
  unsigned int v6; // eax
  unsigned int v7; // edi
  bool v9; // zf
  __int64 v10; // rbp
  __int64 v11; // rcx
  __int64 (__fastcall *v12)(_QWORD, __int64, __int64, _QWORD); // rax
  unsigned int v13; // r8d
  __int64 v14; // r8
  unsigned int v15; // eax
  __int64 v16; // rcx
  __int64 (__fastcall *v17)(_QWORD, _QWORD); // rax

  if ( *(_BYTE *)(a2 + 2) == 40 )
  {
    v4 = *(_QWORD *)(a2 + 96);
  }
  else
  {
    v4 = *(_QWORD *)(a2 + 48);
  }
  v5 = 0;
  if ( (unsigned int)Feature_SteelixNvmeIceInterfaceV3__private_IsEnabledNoReportingNoInline() )
  {
    v6 = NVMeIceIceIoRequired_V3Enabled(v4);
    if ( v6 )
    {
      if ( v6 != -1056964591 )
      {
        return v6;
      }
      return v5;
    }
  }
  else
  {
    if ( (unsigned int)Feature_SteelixInlineNvmeCryptoEngineForQC8480__private_IsEnabledNoReportingNoInline() )
    {
      v9 = NVMeIceIceIoRequired(v4) == 0;
    }
    else
    {
      v9 = *(_DWORD *)(v4 + 800) == -1;
    }
    if ( v9 )
    {
      return v5;
    }
  }
  v10 = *(_QWORD *)(*(_QWORD *)(v4 + 224) + 3600LL);
  v11 = *(_QWORD *)(v10 + 56);
  if ( v11 )
  {
    v12 = *(__int64 (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(v11 + 64);
    if ( v12 )
    {
      if ( !a1 )
      {
        v7 = -1056964597;
        goto LABEL_25;
      }
      if ( *(_BYTE *)(a2 + 2) == 40 )
      {
        v13 = *(_DWORD *)(a2 + 24);
      }
      else
      {
        v13 = *(_DWORD *)(a2 + 12);
      }
      v14 = v13 >> 6;
      LOBYTE(v14) = v14 & 1;
      v15 = v12(*(_QWORD *)(v11 + 8), a1, v14, *(_QWORD *)(v4 + 848));
LABEL_24:
      v7 = v15;
      *(_QWORD *)(v4 + 848) = 0LL;
      if ( !v15 )
      {
        return v7;
      }
LABEL_25:
      StorEtwNVMeICEInterfaceEvent(*(_QWORD *)(v4 + 216), v10, v7, L"NVMe ICE IOComplete failed.", 2);
      KeBugCheckEx(0x176u, 2uLL, 3uLL, v4, v7);
    }
  }
  else
  {
    v16 = *(_QWORD *)(v10 + 48);
    v17 = *(__int64 (__fastcall **)(_QWORD, _QWORD))(v16 + 64);
    if ( v17 )
    {
      v15 = v17(*(_QWORD *)(v16 + 8), *(_QWORD *)(v4 + 848));
      goto LABEL_24;
    }
  }
  return v5;
}
