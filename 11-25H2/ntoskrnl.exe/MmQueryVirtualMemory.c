/*
 * XREFs of MmQueryVirtualMemory
 * Callers:
 *     ?SmStCompareRegionDataCallback@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU_SMKM_STORE_HELPER@@PEAXK@Z
 *     NtPssCaptureVaSpaceBulk
 *     NtQueryVirtualMemory
 *     PfpVirtualQuery
 * Callees:
 *     __security_check_cookie
 *     Feature_605966648__private_IsEnabledDeviceUsageNoInline
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     MI_GET_GRAPHICS_PROTECTION_FROM_VAD
 *     MiGetAweVadPageSize
 *     MiGetAweVadPartition
 *     MiGetControlAreaPartition
 *     MiGetProcessPartition
 *     MiGetVadPageSize
 *     MiGetWorkingSetInfo
 *     MiGetWorkingSetInfoList
 *     MiIsSoftwareEnclave
 *     MiIsUserQueryVmCallerTrusted
 *     MiLocateLockedVadEvent
 *     MiQueryAddressSpan
 *     MiQueryImageExtensionInformation
 *     MiQueryImageExtensionInformationOld
 *     MiQueryMemoryPhysicalContiguity
 *     MiReadVadFlags2
 *     MiReferenceControlAreaFile
 *     MiReturnLockedVadOrNextVa
 *     MiSetBasicInfoPartitionId
 *     MiUnlockAndDereferenceVadShared
 *     MiVadMapsLargeImage
 *     MmQueryBadAddresses
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     ObQueryNameStringMode
 *     ProbeForWrite
 *     PsDereferencePartition
 *     PsReferencePartitionSafe
 *     RtlCompareMemoryUlong
 *     VslQueryVirtualMemory
 */

__int64 __fastcall MmQueryVirtualMemory(
        ULONG_PTR a1,
        unsigned __int64 a2,
        int a3,
        __int128 *a4,
        SIZE_T Length,
        _QWORD *a6,
        int a7)
{
  struct _KTHREAD *CurrentThread; // rcx
  unsigned __int64 v11; // r14
  int v12; // ebx
  __int64 result; // rax
  int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // rdx
  unsigned __int64 v17; // rdx
  ULONG_PTR v18; // rax
  _KPROCESS *Process; // rdi
  int v20; // edx
  int MemoryPhysicalContiguity; // ebx
  int BadAddresses; // eax
  __int64 v23; // rbx
  __int64 v24; // rdx
  __int64 v25; // r8
  unsigned int ImageExtensionInformationOld; // esi
  int locked; // r13d
  ULONG_PTR v28; // r13
  unsigned __int64 v29; // rcx
  __int64 v30; // rax
  unsigned __int64 v31; // r10
  int v32; // eax
  char v33; // cl
  int v34; // edx
  char v35; // al
  char v36; // cl
  __int64 v37; // rcx
  __int64 v38; // rcx
  unsigned __int64 v39; // rax
  int v40; // r15d
  int v41; // eax
  __int64 v42; // rdx
  char v43; // cl
  int v44; // r8d
  __int64 v45; // rcx
  int v46; // r8d
  unsigned __int64 v47; // r9
  __int64 v48; // r11
  unsigned __int64 v49; // rax
  unsigned __int64 v50; // rdx
  __int64 v51; // r10
  int v52; // r8d
  int v53; // r8d
  unsigned __int64 AddressSpan; // rax
  PVOID v55; // rbx
  unsigned int v56; // edi
  int v57; // edi
  ULONG_PTR v58; // r13
  __int64 v59; // r8
  unsigned __int16 *ProcessPartition; // r11
  __int64 v61; // r10
  int v62; // ecx
  char v63; // bl
  unsigned __int64 LockedVadEvent; // rax
  __int64 *v65; // rax
  int v66; // edi
  unsigned __int64 v67; // rcx
  char v68; // bl
  int v69; // eax
  int v70; // ecx
  int v71; // eax
  int v72; // ecx
  int v73; // eax
  __int64 v74; // rax
  __int64 v75; // rax
  char v76; // [rsp+40h] [rbp-158h]
  char PreviousMode; // [rsp+44h] [rbp-154h]
  ULONG v79; // [rsp+50h] [rbp-148h] BYREF
  int v80; // [rsp+54h] [rbp-144h]
  ULONG_PTR BugCheckParameter1; // [rsp+58h] [rbp-140h] BYREF
  PVOID Object; // [rsp+60h] [rbp-138h] BYREF
  unsigned __int64 v83; // [rsp+68h] [rbp-130h]
  ULONG_PTR v84; // [rsp+70h] [rbp-128h]
  struct _KTHREAD *v85; // [rsp+78h] [rbp-120h]
  unsigned __int64 v86; // [rsp+80h] [rbp-118h]
  PVOID VadPageSize; // [rsp+88h] [rbp-110h]
  unsigned __int64 v88; // [rsp+90h] [rbp-108h]
  _OWORD v89[3]; // [rsp+98h] [rbp-100h] BYREF
  __int128 v90; // [rsp+C8h] [rbp-D0h]
  __int64 v91; // [rsp+D8h] [rbp-C0h]
  __int64 P; // [rsp+E0h] [rbp-B8h] BYREF
  unsigned __int64 v93; // [rsp+E8h] [rbp-B0h] BYREF
  __int128 Source; // [rsp+F0h] [rbp-A8h] BYREF
  __int128 v95; // [rsp+100h] [rbp-98h]
  __int128 v96; // [rsp+110h] [rbp-88h]
  _BYTE v97[48]; // [rsp+120h] [rbp-78h] BYREF

  v88 = a2;
  v84 = a1;
  v79 = 0;
  Object = 0LL;
  BugCheckParameter1 = 0LL;
  P = 0LL;
  memset(v89, 0, sizeof(v89));
  v90 = 0LL;
  v91 = 0LL;
  memset(v97, 0, sizeof(v97));
  v76 = 0;
  VadPageSize = 0LL;
  v86 = 0LL;
  v93 = 0LL;
  CurrentThread = KeGetCurrentThread();
  v85 = CurrentThread;
  PreviousMode = CurrentThread->PreviousMode;
  switch ( a3 )
  {
    case 0:
    case 8:
      v11 = Length;
      if ( Length < 0x30 )
      {
        return 3221225476LL;
      }
      goto LABEL_19;
    case 1:
      v11 = Length;
      if ( Length < 8 )
      {
        return 3221225476LL;
      }
      v12 = 256;
      v76 = 0;
      goto LABEL_20;
    case 2:
      goto LABEL_18;
    case 3:
    case 6:
      v11 = Length;
      if ( Length >= 0x18 )
      {
        goto LABEL_19;
      }
      return 3221225476LL;
    case 4:
      v11 = Length;
      if ( Length < 0x10 )
      {
        return 3221225476LL;
      }
      v12 = 256;
      v76 = 0;
      goto LABEL_20;
    case 5:
      v11 = Length;
      if ( Length >= 8 )
      {
        goto LABEL_19;
      }
      return 3221225476LL;
    case 7:
      v11 = Length;
      if ( Length >= 0x20 )
      {
        goto LABEL_19;
      }
      return 3221225476LL;
    case 11:
      v11 = Length;
      if ( Length < 0x28 )
      {
        return 3221225476LL;
      }
      v12 = 256;
      v76 = 0;
      goto LABEL_20;
    case 12:
      if ( a2 )
      {
        return 3221225485LL;
      }
LABEL_18:
      v11 = Length;
      goto LABEL_19;
    case 13:
      return 3221225659LL;
    case 14:
      v11 = Length;
      if ( Length < 0x18 )
      {
        return 3221225476LL;
      }
      if ( !a2 )
      {
        return 3221225485LL;
      }
LABEL_19:
      v12 = 0;
LABEL_20:
      if ( v12 == 256 && CurrentThread->PreviousMode && !MiIsUserQueryVmCallerTrusted(CurrentThread) )
      {
        v14 = a7 | 0x40000000;
      }
      else
      {
        v14 = a7;
      }
      v80 = v14;
      if ( PreviousMode )
      {
        ProbeForWrite(a4, v11, 8u);
        if ( a6 )
        {
          v15 = 0x7FFFFFFF0000LL;
          if ( (unsigned __int64)a6 < 0x7FFFFFFF0000LL )
          {
            v15 = (__int64)a6;
          }
          *(_QWORD *)v15 = *(_QWORD *)v15;
          LOBYTE(v12) = 0;
        }
      }
      if ( a2 > 0x7FFFFFFEFFFFLL )
      {
        return 3221225485LL;
      }
      v83 = a2 & 0x7FFFFFFFF000LL;
      if ( a3 != 10 )
      {
        goto LABEL_42;
      }
      Source = *a4;
      v95 = a4[1];
      v96 = a4[2];
      v86 = *((_QWORD *)&v95 + 1);
      *((_QWORD *)&v95 + 1) = 0LL;
      if ( RtlCompareMemoryUlong(&Source, 0x30uLL, 0) != 48 )
      {
        return 3221225485LL;
      }
      v16 = v86 - 1;
      if ( !v86 )
      {
        v16 = 0LL;
      }
      v17 = a2 + v16;
      if ( v17 < a2 || v17 > 0x7FFFFFFEFFFFLL )
      {
        return 3221225485LL;
      }
      v86 = (((a2 & 0xFFF) + v86 + 4095) & 0xFFFFFFFFFFFFF000uLL) + v83;
LABEL_42:
      v18 = v84;
      if ( v84 == -1LL )
      {
        Process = v85->ApcState.Process;
        Object = Process;
      }
      else
      {
        v20 = 1024;
        if ( (v80 & 0x40000000) == 0 )
        {
          v20 = 4096;
        }
        result = ObpReferenceObjectByHandleWithTag(
                   v84,
                   v20,
                   (__int64)PsProcessType,
                   PreviousMode,
                   'mVmM',
                   &Object,
                   0LL,
                   0LL);
        if ( (int)result < 0 )
        {
          return result;
        }
        Process = (_KPROCESS *)Object;
        if ( (*((_DWORD *)Object + 383) & 0x1000) != 0 )
        {
          ObfDereferenceObjectWithTag(Object, 'mVmM');
          return 3221225506LL;
        }
        v18 = v84;
      }
      switch ( a3 )
      {
        case 11:
          MemoryPhysicalContiguity = MiQueryMemoryPhysicalContiguity(
                                       (ULONG_PTR)Process,
                                       (volatile void **)a4,
                                       v11,
                                       PreviousMode);
          if ( v84 != -1LL )
          {
            ObfDereferenceObjectWithTag(Process, 'mVmM');
          }
          if ( MemoryPhysicalContiguity >= 0 )
          {
            if ( a6 )
            {
              *a6 = v11;
            }
            return 0LL;
          }
          return (unsigned int)MemoryPhysicalContiguity;
        case 12:
          BadAddresses = MmQueryBadAddresses(Process, 12, a4, v11, a6);
          goto LABEL_59;
        case 4:
          MemoryPhysicalContiguity = MiGetWorkingSetInfoList((ULONG_PTR)Process, v80, (unsigned __int64)a4, v11);
          if ( v84 != -1LL )
          {
            ObfDereferenceObjectWithTag(Process, 'mVmM');
          }
          if ( MemoryPhysicalContiguity >= 0 )
          {
            if ( a6 )
            {
              *a6 = v11;
            }
            return 0LL;
          }
          return (unsigned int)MemoryPhysicalContiguity;
        case 1:
          MemoryPhysicalContiguity = MiGetWorkingSetInfo((__int64)Process, v80, (__int64)a4, v11, &P);
          if ( v84 != -1LL )
          {
            ObfDereferenceObjectWithTag(Process, 'mVmM');
          }
          if ( MemoryPhysicalContiguity >= 0 )
          {
            if ( a6 )
            {
              *a6 = 8 * P + 8;
            }
            return 0LL;
          }
          return (unsigned int)MemoryPhysicalContiguity;
        case 5:
          v23 = *(_QWORD *)&Process[3].FreezeCount;
          if ( v18 != -1LL )
          {
            ObfDereferenceObjectWithTag(Object, 'mVmM');
          }
          *(_QWORD *)a4 = v23;
          if ( a6 )
          {
            *a6 = 8LL;
          }
          return 0LL;
      }
      LODWORD(v85) = Feature_605966648__private_IsEnabledDeviceUsageNoInline();
      if ( (_DWORD)v85 && a3 == 14 )
      {
        BadAddresses = MiQueryImageExtensionInformation(Process, a4, v25, v88, a6);
LABEL_59:
        MemoryPhysicalContiguity = BadAddresses;
        if ( v84 != -1LL )
        {
          ObfDereferenceObjectWithTag(Process, 'mVmM');
        }
        return (unsigned int)MemoryPhysicalContiguity;
      }
      if ( v84 != -1LL )
      {
        KiStackAttachProcess(Process, 0, (__int64)v97);
        LOBYTE(v12) = v12 | 1;
        v76 = v12;
      }
      if ( a3 == 8 && Process->SecureState.SecureHandle && (int)VslQueryVirtualMemory((__int64)Process, v88, v89) >= 0 )
      {
        if ( LODWORD(v89[2]) == 4096 )
        {
          WORD2(v89[1]) = *(_WORD *)MiGetProcessPartition((__int64)Process);
        }
        else
        {
          WORD2(v89[1]) = 0;
        }
        if ( (v12 & 1) != 0 )
        {
          KiUnstackDetachProcess((__int64)v97, 0);
          ObfDereferenceObjectWithTag(Process, 'mVmM');
        }
        *a4 = v89[0];
        *(__m256i *)(a4 + 1) = *(__m256i *)&v89[1];
        if ( a6 )
        {
          *a6 = 48LL;
        }
        return 0LL;
      }
      if ( !(_DWORD)v85 && a3 == 14 )
      {
        ImageExtensionInformationOld = MiQueryImageExtensionInformationOld(a4, v24, v88, a6);
        if ( (v12 & 1) != 0 )
        {
          KiUnstackDetachProcess((__int64)v97, 0);
          ObfDereferenceObjectWithTag(Process, 'mVmM');
        }
        return ImageExtensionInformationOld;
      }
      locked = MiReturnLockedVadOrNextVa(v88, &BugCheckParameter1, &v93);
      if ( locked < 0 )
      {
        if ( (v12 & 1) != 0 )
        {
          KiUnstackDetachProcess((__int64)v97, 0);
          ObfDereferenceObjectWithTag(Process, 'mVmM');
        }
        return (unsigned int)locked;
      }
      v28 = BugCheckParameter1;
      if ( !BugCheckParameter1 )
      {
        if ( (v12 & 1) != 0 )
        {
          KiUnstackDetachProcess((__int64)v97, 0);
          ObfDereferenceObjectWithTag(Process, 'mVmM');
        }
        if ( (a3 & 0xFFFFFFF5) == 0 && a3 != 2 )
        {
          v29 = v83;
          v30 = v93 - v83;
          *((_QWORD *)a4 + 1) = 0LL;
          *((_DWORD *)a4 + 4) = 0;
          *(_QWORD *)a4 = v29;
          *((_QWORD *)a4 + 3) = v30;
          *((_DWORD *)a4 + 8) = 0x10000;
          *(_QWORD *)((char *)a4 + 36) = 1LL;
          MiSetBasicInfoPartitionId((__int64)a4, 0);
          if ( a6 )
          {
            *a6 = 48LL;
          }
          return 0LL;
        }
        return 3221225793LL;
      }
      memset((char *)&v89[1] + 4, 0, 20);
      HIDWORD(v89[2]) = 0;
      *(_QWORD *)&v89[0] = v83;
      *((_QWORD *)&v89[0] + 1) = (*(unsigned int *)(BugCheckParameter1 + 24) | ((unsigned __int64)*(unsigned __int8 *)(BugCheckParameter1 + 32) << 32)) << 12;
      LODWORD(v89[1]) = MmProtectToValue[(*(_DWORD *)(v28 + 48) >> 7) & 0x1F] | MI_GET_GRAPHICS_PROTECTION_FROM_VAD(BugCheckParameter1);
      v32 = *(_DWORD *)(v28 + 48);
      if ( (v32 & 0x200000) != 0 )
      {
        DWORD2(v89[2]) = 0x20000;
        if ( MiIsSoftwareEnclave(v28) )
        {
          LOBYTE(v12) = v12 | 0x40;
          v76 = v12;
        }
        v33 = v76 | 0x80;
        if ( (*(unsigned int *)(v28 + 52) | ((unsigned __int64)*(unsigned __int8 *)(BugCheckParameter1 + 34) << 32)) != 0x7FFFFFFFDLL )
        {
          v33 = v12;
        }
        v28 = BugCheckParameter1;
        v34 = *(_DWORD *)(BugCheckParameter1 + 48) & 0x70;
        v35 = v33 | 8;
        if ( v34 != 16 )
        {
          v35 = v33;
        }
        v36 = v35 | 0x10;
        if ( v34 != 48 )
        {
          v36 = v35;
        }
        LOBYTE(v12) = v36 | 0x20;
        if ( (*(_DWORD *)(BugCheckParameter1 + 48) & 0x400000) == 0 )
        {
          LOBYTE(v12) = v36;
        }
        v76 = v12;
        Process = (_KPROCESS *)Object;
        goto LABEL_144;
      }
      if ( (v32 & 0x70) == 0x20 )
      {
        DWORD2(v89[2]) = 0x1000000;
        if ( a3 != 7 )
        {
          goto LABEL_138;
        }
        v37 = **(_QWORD **)(v28 + 72);
LABEL_136:
        if ( (*(_BYTE *)(v37 + 62) & 0xC) == 4 )
        {
          LOBYTE(v12) = v12 | 4;
          v76 = v12;
        }
        goto LABEL_138;
      }
      DWORD2(v89[2]) = 0x40000;
      if ( a3 == 3 && v11 >= 0x30 || a3 == 7 )
      {
        v37 = **(_QWORD **)(v28 + 72);
        if ( !*(_QWORD *)(v37 + 64) )
        {
          DWORD2(v89[2]) = 0x8000000;
          goto LABEL_138;
        }
        if ( a3 == 7 )
        {
          goto LABEL_136;
        }
      }
LABEL_138:
      if ( a3 != 2 )
      {
LABEL_144:
        v40 = 1;
        goto LABEL_145;
      }
      v38 = **(_QWORD **)(v28 + 72);
      v39 = *(_QWORD *)(v38 + 64) & 0xFFFFFFFFFFFFFFF0uLL;
      if ( v39 )
      {
        v39 = MiReferenceControlAreaFile(v38);
        v31 = v83;
      }
      v40 = 1;
      if ( !v39 )
      {
        v39 = 1LL;
      }
      VadPageSize = (PVOID)v39;
LABEL_145:
      if ( ((a3 - 3) & 0xFFFFFFFB) == 0 )
      {
        v57 = 0;
        v80 = 0;
        v86 = ((*(unsigned int *)(v28 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v28 + 33) << 32))
             - (*(unsigned int *)(v28 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v28 + 32) << 32))
             + 1) << 12;
        if ( (*(unsigned int *)(v28 + 52) | ((unsigned __int64)*(unsigned __int8 *)(BugCheckParameter1 + 34) << 32)) < 0x7FFFFFFFDLL )
        {
          v83 = *(unsigned int *)(BugCheckParameter1 + 52) | ((unsigned __int64)*(unsigned __int8 *)(BugCheckParameter1 + 34) << 32);
        }
        else
        {
          v83 = 0LL;
        }
        v58 = BugCheckParameter1;
        VadPageSize = (PVOID)MiGetVadPageSize(BugCheckParameter1);
        ProcessPartition = (unsigned __int16 *)MiGetProcessPartition((__int64)Object);
        v61 = v59;
        v62 = *(_DWORD *)(v58 + 48);
        if ( (v62 & 0x200000) != 0 )
        {
          v63 = v76;
          if ( (v76 & 0x10) != 0 )
          {
            MiGetAweVadPartition(v58);
            VadPageSize = (PVOID)MiGetAweVadPageSize(v58);
            LODWORD(v59) = 0;
          }
          else if ( (v62 & 0x800000) != 0 || (v62 & 0x180000u) >= 0x100000 )
          {
            LockedVadEvent = MiLocateLockedVadEvent(v58, 16);
            if ( LockedVadEvent )
            {
              v61 = *(_QWORD *)(LockedVadEvent + 24);
              if ( v61 )
              {
                if ( !PsReferencePartitionSafe(*(_QWORD *)(LockedVadEvent + 24)) )
                {
                  v57 = -1073740640;
                  v80 = -1073740640;
                  v61 = v59;
                }
              }
            }
          }
        }
        else
        {
          v65 = *(__int64 **)(v58 + 72);
          if ( v65 && *v65 )
          {
            ProcessPartition = (unsigned __int16 *)MiGetControlAreaPartition(*v65);
          }
          v63 = v76;
        }
        if ( v57 < 0 )
        {
          LODWORD(v85) = v59;
        }
        else
        {
          LODWORD(v85) = *ProcessPartition;
        }
        if ( v61 )
        {
          PsDereferencePartition(v61);
        }
        v66 = (*(_DWORD *)(v58 + 48) >> 12) & 0x7F;
        MiUnlockAndDereferenceVadShared(v58);
        if ( (v63 & 1) != 0 )
        {
          KiUnstackDetachProcess((__int64)v97, 0);
          ObfDereferenceObjectWithTag(Object, 'mVmM');
        }
        result = (unsigned int)v80;
        if ( v80 < 0 )
        {
          return result;
        }
        v67 = v83 << 12;
        v83 <<= 12;
        v68 = v63 & 0xFD;
        *(_QWORD *)a4 = *((_QWORD *)&v89[0] + 1);
        *((_DWORD *)a4 + 2) = v89[1];
        *((_QWORD *)a4 + 2) = v86;
        if ( a3 != 7 )
        {
          v73 = DWORD2(v89[2]);
          goto LABEL_228;
        }
        *((_DWORD *)a4 + 3) = 0;
        if ( DWORD2(v89[2]) == 0x20000 )
        {
          *((_DWORD *)a4 + 3) = 1;
        }
        else if ( (v68 & 8) != 0 )
        {
          *((_DWORD *)a4 + 3) = 16;
          v40 = 16;
        }
        else if ( DWORD2(v89[2]) == 0x40000 )
        {
          *((_DWORD *)a4 + 3) = 2;
          v40 = 2;
        }
        else if ( DWORD2(v89[2]) == 0x1000000 )
        {
          *((_DWORD *)a4 + 3) = 4;
          v40 = 4;
        }
        else
        {
          v40 = 0;
          if ( DWORD2(v89[2]) == 0x8000000 )
          {
            *((_DWORD *)a4 + 3) = 8;
            v40 = 8;
          }
        }
        if ( VadPageSize == (PVOID)16 )
        {
          v40 |= 0x80u;
        }
        else if ( VadPageSize == (PVOID)512 )
        {
          v40 |= 0x800u;
        }
        else
        {
          if ( VadPageSize != (PVOID)0x40000 )
          {
LABEL_226:
            v69 = v40 | (32 * (v68 & 0x20));
            *((_DWORD *)a4 + 3) = v69;
            v70 = v69 | (32 * (v68 & 0x10));
            *((_DWORD *)a4 + 3) = v70;
            v71 = v70 | (8 * (v68 & 4));
            *((_DWORD *)a4 + 3) = v71;
            v72 = v71 | v68 & 0x40;
            *((_DWORD *)a4 + 3) = v72;
            v73 = v72 | (2 * (v68 & 0x80));
            v67 = v83;
LABEL_228:
            *((_DWORD *)a4 + 3) = v73;
            v74 = 24LL;
            v79 = 24;
            if ( v11 >= 0x20 )
            {
              *((_QWORD *)a4 + 3) = v67;
              v74 = 32LL;
              v79 = 32;
            }
            if ( v11 >= 0x28 )
            {
              *((_QWORD *)a4 + 4) = (unsigned __int16)v85;
              v74 = 40LL;
              v79 = 40;
            }
            if ( v11 >= 0x30 )
            {
              if ( v66 )
              {
                v75 = (unsigned int)(v66 - 1);
              }
              else
              {
                v75 = 0xFFFFFFFFLL;
              }
              *((_QWORD *)a4 + 5) = v75;
              v79 = 48;
              v74 = 48LL;
            }
            if ( a6 )
            {
              *a6 = v74;
            }
            return 0LL;
          }
          v40 |= 0x1000u;
        }
        *((_DWORD *)a4 + 3) = v40;
        goto LABEL_226;
      }
      if ( a3 == 6 )
      {
        v41 = *(_DWORD *)(v28 + 48);
        if ( (v41 & 0x200000) != 0 || (v41 & 0x70) != 0x20 )
        {
          goto LABEL_160;
        }
        v42 = ***(_QWORD ***)(v28 + 72);
        v43 = *(_BYTE *)(v42 + 15);
        *(_QWORD *)&v90 = (*(unsigned int *)(BugCheckParameter1 + 24) | ((unsigned __int64)*(unsigned __int8 *)(BugCheckParameter1 + 32) << 32)) << 12;
        *((_QWORD *)&v90 + 1) = _InterlockedCompareExchange64((volatile signed __int64 *)(v42 + 24), -1LL, -1LL);
        v44 = v91 & 0xFFFFFFC3 | (4 * (v43 & 0xF));
        LODWORD(v91) = v44;
        v28 = BugCheckParameter1;
        if ( (*(_DWORD *)(BugCheckParameter1 + 48) & 0xF80) == 0x80 )
        {
          LODWORD(v91) = v44 | 2;
        }
        if ( (unsigned int)MiVadMapsLargeImage(BugCheckParameter1) )
        {
          v49 = MiLocateLockedVadEvent(v45, 16);
          v50 = *(_QWORD *)(v49 + 16);
          *(_QWORD *)&v90 = v51 + ((unsigned __int64)*(unsigned __int8 *)(v49 + 8) << 16);
        }
        else
        {
          v50 = (*(unsigned int *)(v28 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v28 + 33) << 32))
              - (*(unsigned int *)(v48 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v48 + 32) << 32))
              + 1;
        }
        if ( v50 >= (v47 >> 12) + ((v47 & 0xFFF) != 0) )
        {
          if ( (MiReadVadFlags2(v28) & 0x20) == 0 )
          {
LABEL_159:
            Process = (_KPROCESS *)Object;
            LOBYTE(v12) = v76;
LABEL_160:
            MiUnlockAndDereferenceVadShared(v28);
            if ( (v12 & 1) != 0 )
            {
              KiUnstackDetachProcess((__int64)v97, 0);
              ObfDereferenceObjectWithTag(Process, 'mVmM');
            }
            v79 = 24;
            *a4 = v90;
            *((_QWORD *)a4 + 2) = v91;
            if ( a6 )
            {
              *a6 = 24LL;
            }
            return 0LL;
          }
          v52 = v53 | 0x40;
        }
        else
        {
          v52 = v46 | 1;
        }
        LODWORD(v91) = v52;
        goto LABEL_159;
      }
      if ( (a3 & 0xFFFFFFF5) == 0 && a3 != 2 )
      {
        AddressSpan = MiQueryAddressSpan((__int64)v89, v31, v86, v28);
        *((_QWORD *)&v89[1] + 1) = AddressSpan - *(_QWORD *)&v89[0];
      }
      MiUnlockAndDereferenceVadShared(v28);
      if ( (v12 & 1) != 0 )
      {
        KiUnstackDetachProcess((__int64)v97, 0);
        ObfDereferenceObjectWithTag(Process, 'mVmM');
      }
      if ( (a3 & 0xFFFFFFF5) == 0 && a3 != 2 )
      {
        *a4 = v89[0];
        *(__m256i *)(a4 + 1) = *(__m256i *)&v89[1];
        if ( a6 )
        {
          *a6 = 48LL;
        }
        return 0LL;
      }
      v55 = VadPageSize;
      if ( !VadPageSize )
      {
        return 3221225793LL;
      }
      if ( VadPageSize == (PVOID)1 )
      {
        return 3221225624LL;
      }
      if ( (unsigned int)v11 >= v11 )
      {
        v56 = ObQueryNameStringMode((struct _FILE_OBJECT *)VadPageSize, (__int64)a4, v11, &v79, PreviousMode);
        ObfDereferenceObjectWithTag(v55, 'cSmM');
        if ( a6 )
        {
          *a6 = v79;
        }
        return v56;
      }
      else
      {
        ObfDereferenceObjectWithTag(VadPageSize, 'cSmM');
        return 3221225715LL;
      }
    default:
      return 3221225475LL;
  }
}
