/*
 * XREFs of ACPIInitStartDevice
 * Callers:
 *     ACPIBusIrpStartDevice
 *     ACPICMButtonStart
 *     ACPIEcStartDevice
 *     ACPIFilterIrpStartDevice
 *     ACPIInternalDeviceClockIrpStartDevice
 *     ACPIProcessorContainerStartDevice
 * Callees:
 *     _guard_dispatch_icall
 *     ACPIDeviceInternalDeviceRequest
 *     ACPIInternalGetDeviceExtension
 *     ACPIThermalAcquireCoolingInterfaces
 *     AMLIDereferenceHandleEx
 *     AMLIEvalNameSpaceObject
 *     AMLIGetNamedChild
 *     FreeDataBuffs
 *     memmove
 *     PnpCmResourcesToBiosResources
 *     WPP_RECORDER_SF_dqss
 *     WPP_RECORDER_SF_Lqss
 *     WPP_RECORDER_SF_qss
 */

__int64 __fastcall ACPIInitStartDevice(
        ULONG_PTR a1,
        __int64 a2,
        void (__fastcall *a3)(__int64, __int64, __int64),
        __int64 a4,
        __int64 a5)
{
  __int64 v5; // rdi
  void (__fastcall *v6)(__int64, __int64, __int64); // r15
  __int64 DeviceExtension; // rax
  __int64 *v9; // r13
  volatile signed __int32 *v10; // r12
  __int64 v11; // rbx
  _DWORD *v12; // r15
  _DWORD *v13; // rsi
  const char *v14; // rdi
  unsigned int v15; // edx
  __int64 i; // rcx
  unsigned int v17; // r13d
  PVOID Pool2; // rax
  PVOID v19; // r14
  __int64 v20; // rax
  const char *v21; // rdx
  const char *v22; // rcx
  void *v23; // rcx
  __int64 v24; // rax
  const char *v25; // rdx
  const char *v26; // rcx
  __int64 *v27; // rax
  int v28; // esi
  __int64 v29; // rcx
  const char *v30; // rax
  PVOID v31; // rax
  void *v32; // r14
  __int64 v33; // rcx
  const char *v34; // rax
  char v35; // si
  _OWORD *v36; // rax
  PVOID v37; // r15
  __int64 v38; // rcx
  const char *v39; // rax
  __int64 v40; // rcx
  const char *v41; // rax
  KIRQL v42; // al
  void *v43; // rcx
  KIRQL v44; // di
  void *v45; // rcx
  __int64 v46; // rax
  const char *v47; // rcx
  __int64 v48; // rcx
  const char *v49; // rax
  unsigned int v51; // ebx
  void *v52; // [rsp+50h] [rbp-30h]
  __int128 v53; // [rsp+58h] [rbp-28h] BYREF
  size_t Size[2]; // [rsp+68h] [rbp-18h]
  void *Src; // [rsp+78h] [rbp-8h]
  __int64 *v56; // [rsp+C8h] [rbp+48h]
  unsigned int v57; // [rsp+C8h] [rbp+48h]

  v53 = 0LL;
  Src = 0LL;
  v5 = a4;
  *(_OWORD *)Size = 0LL;
  v6 = a3;
  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  v9 = 0LL;
  v10 = 0LL;
  v11 = DeviceExtension;
  if ( a2 )
  {
    v12 = *(_DWORD **)(a2 + 8);
    v52 = v12;
    if ( v12 && *v12 == 1 )
    {
      v13 = *(_DWORD **)(a2 + 16);
      v14 = byte_140073290;
      v56 = *(__int64 **)(DeviceExtension + 760);
      if ( v13 && *v13 == 1 && _bittest64((const signed __int64 *)(DeviceExtension + 1008), 0x20u) )
      {
        v15 = v13[4];
        for ( i = 0LL; (unsigned int)i < v15; i = (unsigned int)(i + 1) )
        {
          if ( LOBYTE(v13[5 * i + 5]) == 2 && (v13[5 * i + 5] & 0x200000) != 0 )
          {
            v17 = 20 * v15 + 20;
            Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v17, 'SpcA');
            v19 = Pool2;
            if ( Pool2 )
            {
              memmove(Pool2, v13, v17);
              v23 = *(void **)(v11 + 680);
              if ( v23 )
              {
                ExFreePoolWithTag(v23, 0);
              }
              *(_QWORD *)(v11 + 680) = v19;
            }
            else
            {
              v20 = *(_QWORD *)(v11 + 8);
              v21 = byte_140073290;
              if ( (v20 & 0x200000000000LL) != 0 )
              {
                v22 = *(const char **)(v11 + 608);
                if ( (v20 & 0x400000000000LL) != 0 )
                {
                  v21 = *(const char **)(v11 + 616);
                }
              }
              else
              {
                v22 = byte_140073290;
              }
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_SF_Lqss(
                  WPP_GLOBAL_Control->AutoLogContext,
                  2u,
                  1u,
                  0x15u,
                  (GUID *)&WPP_a984ea3e217b3fb5c4c90658d89fa1c5_Traceguids,
                  v17,
                  v11,
                  v22,
                  v21);
              }
            }
            goto LABEL_29;
          }
        }
        v24 = *(_QWORD *)(DeviceExtension + 8);
        v25 = byte_140073290;
        if ( (v24 & 0x200000000000LL) != 0 )
        {
          v26 = *(const char **)(v11 + 608);
          if ( (v24 & 0x400000000000LL) != 0 )
          {
            v25 = *(const char **)(v11 + 616);
          }
        }
        else
        {
          v26 = byte_140073290;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_qss(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            0x11u,
            0x14u,
            (GUID *)&WPP_a984ea3e217b3fb5c4c90658d89fa1c5_Traceguids,
            v11,
            v26,
            v25);
        }
        _InterlockedAnd64((volatile signed __int64 *)(v11 + 8), 0xFFFFFFFFFFFEFFFFuLL);
        _InterlockedAnd64((volatile signed __int64 *)(v11 + 1008), 0xFFFFFFFEFFFFFFFFuLL);
        _InterlockedAnd64((volatile signed __int64 *)(v11 + 1008), 0xFFFFFFFFFFEFFFFFuLL);
      }
LABEL_29:
      v9 = AMLIGetNamedChild(v56, 1397900127);
      v27 = AMLIGetNamedChild(v56, 1397904223);
      v10 = (volatile signed __int32 *)v27;
      if ( v9 && v27 )
      {
        v28 = AMLIEvalNameSpaceObject(v9, (__int64)&v53, 0, 0LL);
        if ( v28 < 0 )
        {
          v29 = *(_QWORD *)(v11 + 8);
          if ( (v29 & 0x200000000000LL) != 0 )
          {
            v30 = *(const char **)(v11 + 608);
            if ( (v29 & 0x400000000000LL) != 0 )
            {
              v14 = *(const char **)(v11 + 616);
            }
          }
          else
          {
            v30 = byte_140073290;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_Lqss(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              1u,
              0x17u,
              (GUID *)&WPP_a984ea3e217b3fb5c4c90658d89fa1c5_Traceguids,
              v28,
              v11,
              v30,
              v14);
          }
          goto LABEL_89;
        }
        if ( WORD1(v53) != 3 || !LODWORD(Size[1]) || !Src )
        {
          v46 = *(_QWORD *)(v11 + 8);
          if ( (v46 & 0x200000000000LL) != 0 )
          {
            v47 = *(const char **)(v11 + 608);
            if ( (v46 & 0x400000000000LL) != 0 )
            {
              v14 = *(const char **)(v11 + 616);
            }
          }
          else
          {
            v47 = byte_140073290;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_dqss(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              1u,
              0x18u,
              (GUID *)&WPP_a984ea3e217b3fb5c4c90658d89fa1c5_Traceguids,
              SBYTE2(v53),
              v11,
              v47,
              v14);
          }
          dword_14008BD48 = 0;
          pszDest = 0;
          FreeDataBuffs((__int64)&v53, 1uLL);
          v28 = -1073741823;
          goto LABEL_89;
        }
        v57 = 20 * v12[4] + 20;
        v31 = ExAllocatePool2(POOL_FLAG_PAGED, v57, 'SpcA');
        v32 = v31;
        if ( !v31 )
        {
          v33 = *(_QWORD *)(v11 + 8);
          if ( (v33 & 0x200000000000LL) != 0 )
          {
            v34 = *(const char **)(v11 + 608);
            if ( (v33 & 0x400000000000LL) != 0 )
            {
              v14 = *(const char **)(v11 + 616);
            }
          }
          else
          {
            v34 = byte_140073290;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_Lqss(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              1u,
              0x19u,
              (GUID *)&WPP_a984ea3e217b3fb5c4c90658d89fa1c5_Traceguids,
              v57,
              v11,
              v34,
              v14);
          }
          dword_14008BD48 = 0;
          pszDest = 0;
          FreeDataBuffs((__int64)&v53, 1uLL);
LABEL_49:
          v28 = -1073741670;
LABEL_89:
          a3(v11, a4, (unsigned int)v28);
          if ( v9 )
          {
            AMLIDereferenceHandleEx((volatile signed __int32 *)v9);
          }
          if ( v10 )
          {
            AMLIDereferenceHandleEx(v10);
          }
          return (unsigned int)v28;
        }
        memmove(v31, v12, v57);
        v35 = LOBYTE(Size[1]) + 40;
        v36 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(LODWORD(Size[1]) + 40), 'OpcA');
        v37 = v36;
        if ( !v36 )
        {
          v38 = *(_QWORD *)(v11 + 8);
          if ( (v38 & 0x200000000000LL) != 0 )
          {
            v39 = *(const char **)(v11 + 608);
            if ( (v38 & 0x400000000000LL) != 0 )
            {
              v14 = *(const char **)(v11 + 616);
            }
          }
          else
          {
            v39 = byte_140073290;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_Lqss(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              1u,
              0x1Au,
              (GUID *)&WPP_a984ea3e217b3fb5c4c90658d89fa1c5_Traceguids,
              v35,
              v11,
              v39,
              v14);
          }
          dword_14008BD48 = 0;
          pszDest = 0;
          FreeDataBuffs((__int64)&v53, 1uLL);
          ExFreePoolWithTag(v32, 0);
          goto LABEL_49;
        }
        *v36 = v53;
        v36[1] = *(_OWORD *)Size;
        *((_QWORD *)v36 + 4) = (char *)v36 + 40;
        memmove((char *)v36 + 40, Src, LODWORD(Size[1]));
        dword_14008BD48 = 0;
        pszDest = 0;
        FreeDataBuffs((__int64)&v53, 1uLL);
        v28 = PnpCmResourcesToBiosResources(v11, (__int64)v32, *((unsigned __int8 **)v37 + 4), *((_DWORD *)v37 + 6));
        if ( v28 < 0 )
        {
          v40 = *(_QWORD *)(v11 + 8);
          if ( (v40 & 0x200000000000LL) != 0 )
          {
            v41 = *(const char **)(v11 + 608);
            if ( (v40 & 0x400000000000LL) != 0 )
            {
              v14 = *(const char **)(v11 + 616);
            }
          }
          else
          {
            v41 = byte_140073290;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_Lqss(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              1u,
              0x1Bu,
              (GUID *)&WPP_a984ea3e217b3fb5c4c90658d89fa1c5_Traceguids,
              v28,
              v11,
              v41,
              v14);
          }
          ExFreePoolWithTag(v32, 0);
          ExFreePoolWithTag(v37, 0);
          goto LABEL_89;
        }
        memmove(v32, v52, v57);
        v42 = KeAcquireSpinLockRaiseToDpc(&AcpiDeviceTreeLock);
        v43 = *(void **)(v11 + 688);
        v44 = v42;
        if ( v43 )
        {
          ExFreePoolWithTag(v43, 0);
        }
        *(_QWORD *)(v11 + 688) = v37;
        KeReleaseSpinLock(&AcpiDeviceTreeLock, v44);
        v45 = *(void **)(v11 + 672);
        if ( v45 )
        {
          ExFreePoolWithTag(v45, 0);
        }
        *(_QWORD *)(v11 + 672) = v32;
      }
      else
      {
        v48 = *(_QWORD *)(v11 + 8);
        if ( (v48 & 0x200000000000LL) != 0 )
        {
          v49 = *(const char **)(v11 + 608);
          if ( (v48 & 0x400000000000LL) != 0 )
          {
            v14 = *(const char **)(v11 + 616);
          }
        }
        else
        {
          v49 = byte_140073290;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_qss(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            1u,
            0x16u,
            (GUID *)&WPP_a984ea3e217b3fb5c4c90658d89fa1c5_Traceguids,
            v11,
            v49,
            v14);
        }
      }
      v5 = a4;
    }
    v6 = a3;
  }
  ACPIThermalAcquireCoolingInterfaces(v11);
  *(_BYTE *)(*(_QWORD *)(a5 + 184) + 3LL) |= 1u;
  if ( (*(_DWORD *)(v11 + 1008) & 0xC0000LL) == 0xC0000 && *(_DWORD *)(v11 + 384) == 1 )
  {
    v28 = 0;
    goto LABEL_89;
  }
  v51 = ACPIDeviceInternalDeviceRequest((_QWORD *)v11, 1LL, v6, v5, 4);
  if ( v51 == -1073741802 )
  {
    v51 = 259;
  }
  if ( v9 )
  {
    AMLIDereferenceHandleEx((volatile signed __int32 *)v9);
  }
  if ( v10 )
  {
    AMLIDereferenceHandleEx(v10);
  }
  return v51;
}
