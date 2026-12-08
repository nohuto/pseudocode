/*
 * XREFs of ObpCreateHandle
 * Callers:
 *     ObInsertObjectEx
 *     ObOpenObjectByNameEx
 *     ObOpenObjectByPointer
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     EtwpTraceHandle
 *     ExCreateHandleEx
 *     ExFreePoolWithTag
 *     ExfReleaseRundownProtection
 *     ExReleaseResourceLite
 *     Feature_2460356921__private_IsEnabledDeviceUsageNoInline
 *     KiLeaveCriticalRegionUnsafe
 *     ObDereferenceObjectExWithTag
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     ObHandleRevocationBlockAddObject
 *     OBJECT_HEADER_TO_AUDIT_INFO
 *     ObpAllocateAndQuerySecurityDescriptorInfo
 *     ObpCreateSymbolicLinkName
 *     ObpDecrementHandleCount
 *     ObpDereferenceSecurityDescriptorForObject
 *     ObpGrantAccess
 *     ObpIncrementHandleCountEx
 *     ObpInsertOrLocateNamedObject
 *     ObpPreInterceptHandleCreate
 *     ObpReferenceSecurityDescriptor
 *     ObpSetObjectAuditInfo
 *     ObReferenceObjectExWithTag
 *     ObReferenceProcessHandleTable
 *     ObRetagReferences
 *     RtlEqualSid
 *     SeAuditHandleCreation
 *     SeComputeCreatorDeniedRights
 *     SepAcquireOrderedReadLocks
 *     SepAdtPrivilegeObjectAuditAlarm
 *     SepSidInTokenSidHash
 */

__int64 __fastcall ObpCreateHandle(
        int a1,
        __int64 a2,
        signed int a3,
        __int64 a4,
        unsigned int a5,
        __int16 a6,
        char a7,
        __int64 a8,
        int a9,
        __int64 *a10,
        unsigned __int64 *a11)
{
  void *v11; // r13
  __int16 v12; // si
  void *v16; // r15
  _KPROCESS *v17; // rdx
  unsigned int *KernelTime; // rax
  int NamedObject; // esi
  PRKPROCESS v20; // rbx
  bool v21; // al
  _DWORD *v22; // rax
  void *v23; // rbx
  __int64 v24; // r12
  unsigned __int64 v25; // rcx
  int v26; // esi
  __int64 v27; // rax
  unsigned int v28; // esi
  __int64 v29; // rbx
  __int64 v30; // rdx
  unsigned __int64 Handle; // r15
  unsigned __int64 *v32; // rdi
  unsigned __int8 v33; // r13
  unsigned __int8 v34; // al
  __int16 *v35; // rbx
  __int16 **v36; // rax
  __int16 *v37; // rax
  __int64 v38; // r8
  char v39; // si
  __int64 v40; // r8
  unsigned int *v41; // rcx
  unsigned __int64 v42; // rbx
  unsigned __int64 v43; // rdi
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v45; // rcx
  _EX_RUNDOWN_REF *v46; // rcx
  PVOID *v47; // rdx
  unsigned __int64 v48; // rcx
  _QWORD *v49; // rdi
  PVOID *v50; // rax
  _EX_RUNDOWN_REF *v51; // rbx
  unsigned __int64 v52; // rtt
  unsigned __int64 v53; // rtt
  char v55; // [rsp+50h] [rbp-A9h]
  int v56; // [rsp+54h] [rbp-A5h] BYREF
  char v57; // [rsp+58h] [rbp-A1h]
  PRKPROCESS PROCESS; // [rsp+60h] [rbp-99h]
  POBJECT_TYPE *v59; // [rsp+68h] [rbp-91h]
  __int64 v60; // [rsp+70h] [rbp-89h]
  __int64 v61; // [rsp+78h] [rbp-81h]
  PVOID v62[2]; // [rsp+80h] [rbp-79h] BYREF
  int v63; // [rsp+90h] [rbp-69h] BYREF
  __int64 v64; // [rsp+98h] [rbp-61h] BYREF
  PVOID P; // [rsp+A0h] [rbp-59h] BYREF
  int v66; // [rsp+A8h] [rbp-51h] BYREF
  _DWORD v67[2]; // [rsp+B0h] [rbp-49h] BYREF
  unsigned int *v68; // [rsp+B8h] [rbp-41h]
  unsigned int *v69; // [rsp+C0h] [rbp-39h]
  PSECURITY_DESCRIPTOR v70; // [rsp+C8h] [rbp-31h] BYREF
  int v71; // [rsp+D0h] [rbp-29h]
  int v72; // [rsp+D4h] [rbp-25h]
  PVOID Object; // [rsp+D8h] [rbp-21h]
  __int64 v74; // [rsp+E0h] [rbp-19h]
  __int64 v75; // [rsp+E8h] [rbp-11h]
  int v76; // [rsp+F0h] [rbp-9h]
  int v77; // [rsp+F4h] [rbp-5h]
  int *v78; // [rsp+F8h] [rbp-1h]
  int v79; // [rsp+130h] [rbp+37h]
  char v80; // [rsp+170h] [rbp+77h]

  v79 = a1;
  v11 = 0LL;
  v12 = a6;
  v56 = 0;
  v67[0] = 0;
  v67[1] = a9;
  v64 = 0LL;
  v16 = 0LL;
  v55 = 0;
  v60 = 0LL;
  v57 = 0;
  *(_OWORD *)v62 = 0LL;
  v17 = KeGetCurrentThread()->ApcState.Process;
  PROCESS = v17;
  if ( (a6 & 0x200) != 0 )
  {
    KernelTime = (unsigned int *)ObpKernelHandleTable;
    PROCESS = PsInitialSystemProcess;
LABEL_9:
    v68 = KernelTime;
    goto LABEL_10;
  }
  if ( KeGetCurrentThread()->ApcStateIndex != 1 )
  {
    KernelTime = (unsigned int *)KeGetCurrentThread()->ApcState.Process[1].KernelTime;
    goto LABEL_9;
  }
  KernelTime = (unsigned int *)ObReferenceProcessHandleTable((_EX_RUNDOWN_REF *)v17);
  v68 = KernelTime;
  if ( !KernelTime )
  {
    NamedObject = -1073741558;
    goto LABEL_6;
  }
  a1 = v79;
  v57 = 1;
LABEL_10:
  v21 = KernelTime == (unsigned int *)ObpKernelHandleTable;
  v80 = v21;
  if ( !a4 || v21 && !*(_DWORD *)(a4 + 24) )
  {
    if ( (a3 & 0x2000000) != 0 )
    {
      a3 = a3 & 0xEDFFFFFF | 0x10000000;
    }
    if ( (a3 & 0xF0000000) != 0 )
    {
      v22 = (_DWORD *)ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ *(unsigned __int8 *)(a2 - 24) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)(a2 - 48) >> 8)];
      if ( a3 < 0 )
      {
        a3 |= v22[19];
      }
      if ( (a3 & 0x40000000) != 0 )
      {
        a3 |= v22[20];
      }
      if ( (a3 & 0x20000000) != 0 )
      {
        a3 |= v22[21];
      }
      if ( (a3 & 0x10000000) != 0 )
      {
        a3 |= v22[22];
      }
      a3 &= 0xFFFFFFFu;
    }
    v56 = a3;
LABEL_28:
    v70 = 0LL;
    if ( a8 )
    {
      v11 = *(void **)(a8 + 32);
      v70 = v11;
    }
    v20 = PROCESS;
    NamedObject = ObpIncrementHandleCountEx(v79, &v56, (__int64)PROCESS, a2, a7, v12, (unsigned __int64)v11);
    if ( NamedObject < 0 )
    {
      goto LABEL_131;
    }
    if ( a4 )
    {
      if ( a8 )
      {
        NamedObject = ObpInsertOrLocateNamedObject(v20, (char *)a2, (__int64)&v56, a4, a7, a8, (PVOID *)&v64);
        if ( NamedObject < 0 )
        {
LABEL_131:
          v16 = (void *)v60;
          goto LABEL_132;
        }
        v23 = (void *)v64;
        if ( v64 == a2 )
        {
          v23 = 0LL;
          v64 = 0LL;
        }
        else
        {
          a2 = v64;
          v55 = 1;
        }
      }
      else
      {
        v23 = (void *)v64;
      }
      if ( *(_BYTE *)(a4 + 10) )
      {
        LOBYTE(a6) = a6 | 4;
      }
    }
    else
    {
      v23 = (void *)v64;
    }
    v24 = a2 - 48;
    v25 = (unsigned __int8)ObHeaderCookie ^ (unsigned __int64)*(unsigned __int8 *)(a2 - 24);
    v61 = (unsigned __int8)((unsigned __int16)(a2 - 48) >> 8);
    v59 = (POBJECT_TYPE *)ObTypeIndexTable[v61 ^ v25];
    v56 &= *((_DWORD *)v59 + 23) | 0x1000000;
    if ( a4 )
    {
      v69 = (unsigned int *)ObpReferenceSecurityDescriptor(a2 - 48);
      v26 = SeComputeCreatorDeniedRights((struct _SECURITY_SUBJECT_CONTEXT *)(a4 + 32), (PACCESS_STATE)a4, v56, v69);
      if ( v69 )
      {
        ObpDereferenceSecurityDescriptorForObject((__int64)v69, a2 - 48);
      }
      v27 = *(_QWORD *)(a4 + 72);
      v56 &= ~v26;
      *(_DWORD *)(a4 + 20) = v56;
      v67[0] = *(_DWORD *)(v27 + 28);
    }
    v28 = a5;
    if ( a5 )
    {
      ObReferenceObjectExWithTag(a2, a5, 1953261124LL);
    }
    if ( v23 )
    {
      ObfDereferenceObject(v23);
    }
    v29 = (__int64)v59;
    if ( a8 && !v55 && v59 == ObpSymbolicLinkObjectType )
    {
      ObpCreateSymbolicLinkName(a2);
    }
    v62[1] = v62;
    v62[0] = v62;
    if ( (*(_BYTE *)(v29 + 66) & 0x40) != 0 && *(_QWORD *)(v29 + 200) != v29 + 200 )
    {
      v63 = v56;
      NamedObject = ObpPreInterceptHandleCreate((char *)a2, v80, &v63, v62);
      if ( NamedObject < 0 )
      {
        v20 = PROCESS;
        ObpDecrementHandleCount(PROCESS, a2 - 48);
        if ( a5 )
        {
          ObDereferenceObjectExWithTag(a2, a5);
        }
        goto LABEL_131;
      }
      v28 = a5;
      if ( !v80 )
      {
        v56 = v63;
        if ( a4 )
        {
          *(_DWORD *)(a4 + 20) = v63;
        }
      }
    }
    if ( (unsigned int)Feature_2460356921__private_IsEnabledDeviceUsageNoInline() )
    {
      ObfReferenceObjectWithTag((PVOID)a2, 'nHbO');
      v60 = a2;
    }
    Handle = ExCreateHandleEx(v68, a2 - 48, v56, a6, v67);
    if ( !Handle )
    {
      ObpDecrementHandleCount(PROCESS, a2 - 48);
      if ( v28 )
      {
        ObDereferenceObjectExWithTag(a2, v28);
      }
      v32 = a11;
      NamedObject = -1073741670;
      v33 = v61;
      v34 = v80;
LABEL_117:
      v47 = (PVOID *)v62[0];
      if ( v62[0] != v62 )
      {
        v78 = &v66;
        v77 = 0;
        v71 = 1;
        Object = (PVOID)a2;
        v72 = v34;
        v48 = (unsigned __int8)ObHeaderCookie ^ (unsigned __int64)*(unsigned __int8 *)(a2 - 24);
        v75 = 0LL;
        v76 = NamedObject;
        v74 = ObTypeIndexTable[v33 ^ v48];
        v66 = v56;
        while ( v47 != v62 )
        {
          v49 = v62[1];
          if ( *(PVOID **)v62[1] != v62 || (v50 = (PVOID *)*((_QWORD *)v62[1] + 1), *v50 != v62[1]) )
          {
            __fastfail(3u);
          }
          v62[1] = *((PVOID *)v62[1] + 1);
          *v50 = v62;
          v51 = (_EX_RUNDOWN_REF *)v49[2];
          v75 = v49[3];
          guard_dispatch_icall_no_overrides(*(_QWORD *)(v51[3].Count + 8));
          _m_prefetchw(&v51[7]);
          v52 = v51[7].Count & 0xFFFFFFFFFFFFFFFEuLL;
          if ( v52 != _InterlockedCompareExchange64((volatile signed __int64 *)&v51[7], v52 - 2, v52) )
          {
            ExfReleaseRundownProtection(v51 + 7);
          }
          ExFreePoolWithTag(v49, 0);
          v47 = (PVOID *)v62[0];
        }
        ObfDereferenceObjectWithTag(Object, 'bCbO');
        KiLeaveCriticalRegionUnsafe((__int64)KeGetCurrentThread());
        v29 = (__int64)v59;
        v32 = a11;
      }
      if ( (xmmword_140FC7B10 & 0x40) != 0 && NamedObject >= 0 )
      {
        EtwpTraceHandle(4384, *v32, a2, v29);
      }
      v20 = PROCESS;
      goto LABEL_131;
    }
    if ( v28 )
    {
      ObRetagReferences(a2, v30, 1850237519LL);
    }
    if ( !a4 )
    {
      v33 = v61;
LABEL_111:
      if ( v28 && a10 )
      {
        *a10 = a2;
      }
      v34 = v80;
      NamedObject = v55 != 0 ? 0x40000000 : 0;
      if ( v80 )
      {
        Handle |= 0xFFFFFFFF80000000uLL;
      }
      v32 = a11;
      *a11 = Handle;
      goto LABEL_117;
    }
    v35 = 0LL;
    P = 0LL;
    v36 = (__int16 **)OBJECT_HEADER_TO_AUDIT_INFO(a2 - 48);
    if ( v36 )
    {
      v37 = *v36;
      if ( v37 )
      {
        v35 = v37;
      }
      else
      {
        if ( !v11 )
        {
          v33 = v61;
          if ( ((unsigned __int8)v61 ^ (unsigned __int8)(ObHeaderCookie ^ *(_BYTE *)(a2 - 24))) != *((_BYTE *)IoFileObjectType + 40)
            || (*(_DWORD *)(*(_QWORD *)(a2 + 8) + 52LL) & 0x10) == 0 )
          {
            v38 = *(_QWORD *)(a4 + 72);
            v39 = 0;
            if ( v38 && (v40 = *(_QWORD *)(v38 + 56)) != 0 )
            {
              v39 = 1;
            }
            else
            {
              v40 = 0LL;
            }
            if ( (int)ObpAllocateAndQuerySecurityDescriptorInfo((struct _FILE_OBJECT *)a2, 0x20u, v40, &P) >= 0 )
            {
              v35 = (__int16 *)P;
              ObpSetObjectAuditInfo(a2 - 48, &P, v39);
            }
            v28 = a5;
          }
          goto LABEL_87;
        }
        ObpSetObjectAuditInfo(a2 - 48, &v70, 0);
      }
    }
    else if ( v11 )
    {
      v35 = (__int16 *)v11;
    }
    v33 = v61;
LABEL_87:
    SeAuditHandleCreation(a4, (void *)Handle, v35);
    if ( !v79 )
    {
      v41 = **(unsigned int ***)(a4 + 72);
      if ( v41 )
      {
        if ( *v41 && KeGetCurrentThread()->PreviousMode )
        {
          SepAdtPrivilegeObjectAuditAlarm(
            &SeSubsystemName,
            0LL,
            0LL,
            Handle,
            *(_QWORD *)(a4 + 32),
            *(_QWORD *)(a4 + 48),
            *(_QWORD *)(a4 + 56),
            *(_DWORD *)(a4 + 20),
            v41,
            1);
        }
      }
    }
    if ( P )
    {
      ExFreePoolWithTag(P, 0);
    }
    v29 = (__int64)v59;
    if ( !v79 && (v59 == CmKeyObjectType || v59 == IoFileObjectType) )
    {
      v42 = *(_QWORD *)(a4 + 32);
      if ( v42 )
      {
        v43 = *(_QWORD *)(a4 + 48);
        SepAcquireOrderedReadLocks(v43, v42);
        if ( (*(_DWORD *)(v42 + 200) & 0x4000) != 0
          && *(int *)(v42 + 196) >= 2
          && !RtlEqualSid(**(PSID **)(v43 + 152), **(PSID **)(v42 + 152))
          && (*(_BYTE *)(v24 + 26) & 0x40) != 0
          && *(_BYTE *)(*(_QWORD *)(v24 - ObpInfoMaskToOffset[*(_BYTE *)(v24 + 26) & 0x7F]) + 24LL)
          && SepSidInTokenSidHash(v43 + 808, 0LL, (unsigned __int8 *)SeConstrainedImpersonationCapabilitySid, 0, 1, 0) )
        {
          IsEnabledDeviceUsageNoInline = Feature_2460356921__private_IsEnabledDeviceUsageNoInline();
          v45 = *(_QWORD *)(v42 + 216);
          if ( IsEnabledDeviceUsageNoInline )
          {
            v46 = *(_EX_RUNDOWN_REF **)(v45 + 184);
          }
          else
          {
            v46 = (_EX_RUNDOWN_REF *)(v45 + 136);
          }
          ObHandleRevocationBlockAddObject(v46, a2);
        }
        ExReleaseResourceLite(*(PERESOURCE *)(v43 + 48));
        KiLeaveCriticalRegionUnsafe((__int64)KeGetCurrentThread());
        ExReleaseResourceLite(*(PERESOURCE *)(v42 + 48));
        KiLeaveCriticalRegionUnsafe((__int64)KeGetCurrentThread());
      }
      v29 = (__int64)v59;
    }
    goto LABEL_111;
  }
  NamedObject = ObpGrantAccess(a1, (ULONG_PTR *)a2, a4, a7, a6, &v56);
  if ( NamedObject >= 0 )
  {
    v12 = a6;
    goto LABEL_28;
  }
LABEL_6:
  v20 = PROCESS;
LABEL_132:
  if ( (unsigned int)Feature_2460356921__private_IsEnabledDeviceUsageNoInline() && v16 )
  {
    ObfDereferenceObjectWithTag(v16, 'nHbO');
  }
  if ( v57 )
  {
    _m_prefetchw(&v20[1].ProfileListHead.Blink);
    v53 = (unsigned __int64)v20[1].ProfileListHead.Blink & 0xFFFFFFFFFFFFFFFEuLL;
    if ( v53 != _InterlockedCompareExchange64((volatile signed __int64 *)&v20[1].ProfileListHead.Blink, v53 - 2, v53) )
    {
      ExfReleaseRundownProtection((PEX_RUNDOWN_REF)&v20[1].ProfileListHead.Blink);
    }
  }
  return (unsigned int)NamedObject;
}
