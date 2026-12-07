/*
 * XREFs of PciConfigSpaceHandlerWorker
 * Callers:
 *     PciConfigInternal
 *     PciConfigSpaceHandler
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     ACPIWriteEventLogEntry
 *     AMLIDereferenceHandleEx
 *     AMLIGetParent
 *     AMLIReferenceHandleEx
 *     GetOpRegionScope
 *     GetPciAddress
 *     memset
 *     RtlStringCchPrintfW
 *     WPP_RECORDER_SF_Dqss
 *     WPP_RECORDER_SF_ss
 */

__int64 __fastcall PciConfigSpaceHandlerWorker(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int *v4; // rbx
  ULONG BusDataByOffset; // r15d
  __int64 v6; // r14
  int v7; // esi
  KIRQL CurrentIrql; // al
  KIRQL v9; // bp
  volatile signed __int32 *v10; // rcx
  volatile signed __int32 *v11; // rcx
  bool v13; // cl
  unsigned int v14; // eax
  __int64 v15; // rcx
  int PciAddress; // eax
  int v17; // eax
  __int64 v18; // rcx
  int OpRegionScope; // eax
  void (__fastcall *v20)(_QWORD); // rax
  __int64 v21; // rcx
  ULONG v22; // r12d
  ULONG v23; // r13d
  __int64 v24; // rax
  unsigned int v25; // eax
  ULONG Length; // r13d
  volatile signed __int32 *v27; // rax
  __int64 v28; // rsi
  __int64 v29; // rcx
  const char *v30; // rax
  const char *v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rax
  int Offset; // [rsp+20h] [rbp-C8h]
  int v36; // [rsp+50h] [rbp-98h]
  int v37; // [rsp+54h] [rbp-94h]
  _QWORD v38[2]; // [rsp+58h] [rbp-90h] BYREF
  int v39; // [rsp+68h] [rbp-80h] BYREF
  char v40; // [rsp+6Ch] [rbp-7Ch]
  int v41; // [rsp+70h] [rbp-78h] BYREF
  char v42; // [rsp+74h] [rbp-74h]
  __int64 v43; // [rsp+78h] [rbp-70h] BYREF
  wchar_t v44; // [rsp+80h] [rbp-68h]
  wchar_t pszDest[16]; // [rsp+88h] [rbp-60h] BYREF

  v4 = (unsigned int *)a4;
  BusDataByOffset = 0;
  v43 = *(_QWORD *)L"ACPI";
  v44 = aAcpi_1[4];
  _InterlockedIncrement((volatile signed __int32 *)(a4 + 80));
  if ( (int)a2 < 0 )
  {
    v7 = 0;
    goto LABEL_11;
  }
  if ( !*(_QWORD *)(a4 + 56) )
  {
    v17 = *(_DWORD *)(a4 + 76);
    if ( (v17 & 0x1000) != 0 )
    {
LABEL_64:
      v7 = -1073741772;
      goto LABEL_11;
    }
    v18 = *(_QWORD *)(a4 + 8);
    *(_DWORD *)(a4 + 76) = v17 | 0x1000;
    OpRegionScope = GetOpRegionScope(v18, a2, a4, a4 + 56);
    if ( OpRegionScope == 259 )
    {
      return 259LL;
    }
    if ( OpRegionScope < 0 )
    {
      v7 = 0;
      goto LABEL_11;
    }
    v32 = *((_QWORD *)v4 + 1);
    if ( v32 )
    {
      *(_QWORD *)(*(_QWORD *)v32 + 104LL) = *((_QWORD *)v4 + 7);
      AMLIReferenceHandleEx(*((_QWORD *)v4 + 7));
    }
  }
  a3 = *(_QWORD *)(**((_QWORD **)v4 + 7) + 104LL);
  if ( !a3 )
  {
    v7 = 0;
    goto LABEL_11;
  }
  v6 = *(_QWORD *)(a3 + 80);
  if ( v6 )
  {
    goto LABEL_5;
  }
  v13 = (_InterlockedCompareExchange((volatile signed __int32 *)(a3 + 184), 0, 0) & 1) == 0;
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)(a3 + 88), 0, 0) & 2) != 0 || !v13 )
  {
    goto LABEL_22;
  }
  v27 = (volatile signed __int32 *)AMLIGetParent(*((_QWORD *)v4 + 7));
  if ( !v27 )
  {
    goto LABEL_64;
  }
  v28 = *(_QWORD *)(*(_QWORD *)v27 + 104LL);
  AMLIDereferenceHandleEx(v27);
  if ( v28 )
  {
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v28 + 184), 0, 0) & 1) == 0 )
    {
      v29 = *(_QWORD *)(v28 + 8);
      v30 = byte_140073290;
      if ( (v29 & 0x200000000000LL) != 0 )
      {
        v31 = *(const char **)(v28 + 608);
        if ( (v29 & 0x400000000000LL) != 0 )
        {
          v30 = *(const char **)(v28 + 616);
        }
      }
      else
      {
        v31 = byte_140073290;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_Dqss(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0x15u,
          0xAu,
          (GUID *)&WPP_0287697259653d931b5061367bd98a44_Traceguids,
          1,
          v28,
          v31,
          v30);
      }
    }
LABEL_22:
    v14 = v4[19];
    if ( (v14 & 0x100) != 0 )
    {
      goto LABEL_5;
    }
    v15 = *((_QWORD *)v4 + 7);
    v4[19] = v14 | 0x100;
    PciAddress = GetPciAddress(
                   v15,
                   (__int64)&PciConfigSpaceHandlerWorker,
                   (__int64)v4,
                   (__int64)(v4 + 22),
                   (__int64)(v4 + 21));
    if ( PciAddress != 259 )
    {
      if ( PciAddress < 0 )
      {
        v7 = 0;
        goto LABEL_11;
      }
LABEL_5:
      v7 = 0;
      CurrentIrql = KeGetCurrentIrql();
      v9 = CurrentIrql;
      if ( *v4 )
      {
        if ( *v4 == 1 )
        {
          LODWORD(a2) = v4[5];
          v21 = 0LL;
          v22 = v4[4];
          a3 = 0LL;
          v36 = 0;
          LODWORD(a4) = v22;
          v37 = 0;
          do
          {
            v23 = PciConfigDisallowedRanges[2 * v21];
            v24 = (unsigned int)v21;
            v38[0] = (unsigned int)v21;
            if ( v22 < v23 )
            {
              Length = v23 - v22;
              if ( (unsigned int)a2 - v22 + (unsigned int)a4 <= Length )
              {
                Length = a2 - v22 + a4;
              }
              if ( v6 )
              {
                if ( v9 < 2u )
                {
                  v9 = KfRaiseIrql(2u);
                }
                Offset = Length;
                BusDataByOffset += (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned __int64, _QWORD))(v6 + 48))(
                                     *(_QWORD *)(v6 + 8),
                                     0LL,
                                     *((_QWORD *)v4 + 3) + 4 * (v22 - (unsigned __int64)v4[4]),
                                     v22);
                if ( v9 < 2u )
                {
                  KeLowerIrql(v9);
                }
              }
              else
              {
                BusDataByOffset += HalSetBusDataByOffset(
                                     PCIConfiguration,
                                     v4[22],
                                     v4[21],
                                     (PVOID)(*((_QWORD *)v4 + 3) + 4 * (v22 - (unsigned __int64)(unsigned int)a4)),
                                     v22,
                                     Length);
              }
              LODWORD(v21) = v37;
              a3 = Length + v36;
              v24 = v38[0];
              v36 += Length;
            }
            a4 = v4[4];
            v22 = a4;
            a2 = v4[5];
            v25 = PciConfigDisallowedRanges[2 * v24 + 1] + 1;
            if ( (unsigned int)a4 <= v25 )
            {
              v22 = v25;
            }
            if ( v22 >= (int)a2 + (int)a4 )
            {
              break;
            }
            v21 = (unsigned int)(v21 + 1);
            v37 = v21;
          }
          while ( PciConfigDisallowedRanges[2 * v21 + 1] );
          if ( !(_DWORD)a3 )
          {
            RtlStringCchPrintfW(pszDest, 0xDuLL, L"0x%x");
            v38[0] = &v43;
            v38[1] = pszDest;
            ACPIWriteEventLogEntry(-1073414134, (__int64)v38, 2u);
          }
        }
        else
        {
          v7 = -1073741822;
        }
      }
      else if ( v6 )
      {
        if ( CurrentIrql < 2u )
        {
          v9 = KfRaiseIrql(2u);
        }
        Offset = v4[5];
        BusDataByOffset = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(v6 + 56))(
                            *(_QWORD *)(v6 + 8),
                            0LL,
                            *((_QWORD *)v4 + 3),
                            v4[4]);
        if ( v9 < 2u )
        {
          KeLowerIrql(v9);
        }
      }
      else
      {
        BusDataByOffset = HalGetBusDataByOffset(PCIConfiguration, v4[22], v4[21], *((PVOID *)v4 + 3), v4[4], v4[5]);
      }
      goto LABEL_11;
    }
    return 259LL;
  }
  v7 = -1073741772;
LABEL_11:
  if ( !*v4 && !BusDataByOffset )
  {
    memset(*((void **)v4 + 3), 255, v4[5]);
  }
  if ( v4[20] )
  {
    v20 = (void (__fastcall *)(_QWORD))*((_QWORD *)v4 + 5);
    if ( v4[18] )
    {
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))v20)(
        *((_QWORD *)v4 + 7),
        (unsigned int)v7,
        0LL,
        *((_QWORD *)v4 + 6));
    }
    else
    {
      v20(*((_QWORD *)v4 + 6));
    }
  }
  if ( v7 < 0 )
  {
    v41 = 0;
    v42 = 0;
    v39 = 0;
    v40 = 0;
    v33 = *((_QWORD *)v4 + 1);
    if ( v33 )
    {
      LODWORD(dword_14008B680) = *(_DWORD *)(*(_QWORD *)v33 + 40LL);
      byte_14008B684 = 0;
      v41 = dword_14008B680;
    }
    v34 = *((_QWORD *)v4 + 7);
    if ( v34 )
    {
      LODWORD(dword_14008B680) = *(_DWORD *)(*(_QWORD *)v34 + 40LL);
      byte_14008B684 = 0;
      v39 = dword_14008B680;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_ss(WPP_GLOBAL_Control->AutoLogContext, a2, a3, a4, Offset, (const char *)&v41, (const char *)&v39);
    }
  }
  v10 = (volatile signed __int32 *)*((_QWORD *)v4 + 1);
  if ( v10 )
  {
    AMLIDereferenceHandleEx(v10);
    *((_QWORD *)v4 + 1) = 0LL;
  }
  v11 = (volatile signed __int32 *)*((_QWORD *)v4 + 7);
  if ( v11 )
  {
    AMLIDereferenceHandleEx(v11);
    *((_QWORD *)v4 + 7) = 0LL;
  }
  ExFreePoolWithTag(v4, 'FpcA');
  return (unsigned int)v7;
}
