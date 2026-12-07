/*
 * XREFs of ObDuplicateObject
 * Callers:
 *     CmpCreateEmptyHiveClone
 *     CmpCreateHive
 *     DbgkpOpenHandles
 *     IoConvertFileHandleToKernelHandle
 *     MiInitializePartitionSpecialPurposeMemory
 *     NtDuplicateObject
 *     PspCopyAndFixupParameters
 *     PspPropagateHandle
 * Callees:
 *     __security_check_cookie
 *     EtwTraceDuplicateHandle
 *     ExCreateHandleEx
 *     ExfReleaseRundownProtection
 *     Feature_3827461432__private_IsEnabledDeviceUsageNoInline
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     memset_0
 *     NtClose
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     OBJECT_HEADER_TO_AUDIT_INFO
 *     ObpDecrementHandleCount
 *     ObpFilterOperation
 *     ObpGrantAccess
 *     ObpIncrementHandleCountEx
 *     ObpPostInterceptHandleDuplicate
 *     ObpPreInterceptHandleDuplicate
 *     ObpReferenceProcessObjectByHandle
 *     ObReferenceProcessHandleTable
 *     SeAuditHandleCreation
 *     SeAuditHandleDuplication
 *     SeAuditingWithTokenForSubcategory
 *     SeCreateAccessState
 *     SeDeleteAccessState
 */

__int64 __fastcall ObDuplicateObject(
        __int64 BugCheckParameter1,
        void *a2,
        PEPROCESS a3,
        __int64 *a4,
        int a5,
        int a6,
        char a7,
        char a8)
{
  void *v12; // r13
  int v13; // edi
  char v14; // al
  unsigned __int64 v15; // rax
  int v16; // r15d
  int v17; // edx
  unsigned int v18; // ebx
  unsigned __int64 v20; // rtt
  unsigned int *v21; // rax
  unsigned __int64 v22; // rtt
  unsigned int v23; // r12d
  int v24; // ecx
  __int64 v25; // r12
  int v26; // eax
  _QWORD *v27; // rdi
  __int16 v28; // r12
  int v29; // ebx
  unsigned __int64 v30; // rax
  unsigned __int64 v31; // rax
  char v32; // r12
  bool v33; // al
  PVOID v34; // r15
  __int64 v35; // r15
  __int16 **v36; // rax
  __int16 *v37; // r8
  char v38; // al
  HANDLE v39; // r12
  unsigned __int64 v40; // rtt
  unsigned __int64 v41; // rtt
  PVOID v42; // rdi
  unsigned __int64 v43; // rtt
  char v44; // [rsp+40h] [rbp-C0h]
  char v45; // [rsp+41h] [rbp-BFh]
  int v46; // [rsp+44h] [rbp-BCh] BYREF
  PVOID Object; // [rsp+48h] [rbp-B8h] BYREF
  __int64 *v48; // [rsp+50h] [rbp-B0h]
  int v49; // [rsp+58h] [rbp-A8h] BYREF
  int v50; // [rsp+5Ch] [rbp-A4h]
  HANDLE Handle; // [rsp+60h] [rbp-A0h]
  __int64 v52; // [rsp+68h] [rbp-98h] BYREF
  __int64 v53; // [rsp+70h] [rbp-90h]
  __int64 v54; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v55[2]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v56; // [rsp+90h] [rbp-70h]
  unsigned int *v57; // [rsp+98h] [rbp-68h]
  _OWORD v58[3]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v59[20]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v60[28]; // [rsp+170h] [rbp+70h] BYREF

  Handle = a2;
  v48 = a4;
  memset(v58, 0, sizeof(v58));
  memset_0(v60, 0, sizeof(v60));
  v12 = 0LL;
  v54 = 0LL;
  memset_0(v59, 0, sizeof(v59));
  v52 = 0LL;
  Object = 0LL;
  if ( (a6 & 0x200) != 0 && !a8 )
  {
    a3 = PsInitialSystemProcess;
  }
  if ( a4 )
  {
    *a4 = 0LL;
  }
  v13 = a5;
  v49 = a7 & 2;
  if ( (a7 & 2) == 0 && (a5 & 0xCE00000) != 0 )
  {
    return 3221225506LL;
  }
  v14 = *(_BYTE *)(BugCheckParameter1 + 368) & 1;
  if ( !a3 )
  {
    if ( !v14 )
    {
      goto LABEL_13;
    }
    return 3221225506LL;
  }
  if ( (v14 || (a3->SecureState.SecureHandle & 1) != 0)
    && ((_KPROCESS *)BugCheckParameter1 != KeGetCurrentThread()->ApcState.Process
     || a3 != KeGetCurrentThread()->ApcState.Process) )
  {
    return 3221225506LL;
  }
LABEL_13:
  v15 = ObReferenceProcessHandleTable((_EX_RUNDOWN_REF *)BugCheckParameter1);
  if ( !v15 )
  {
    return 3221225738LL;
  }
  v16 = ObpReferenceProcessObjectByHandle(
          (unsigned __int64)a2,
          (struct _KTHREAD *)BugCheckParameter1,
          v15,
          a8,
          0x6E48624Fu,
          (struct _KTHREAD **)&Object,
          &v54,
          &v52);
  if ( v16 < 0 )
  {
    _m_prefetchw((const void *)(BugCheckParameter1 + 488));
    v43 = *(_QWORD *)(BugCheckParameter1 + 488) & 0xFFFFFFFFFFFFFFFEuLL;
    if ( v43 != _InterlockedCompareExchange64((volatile signed __int64 *)(BugCheckParameter1 + 488), v43 - 2, v43) )
    {
      ExfReleaseRundownProtection((PEX_RUNDOWN_REF)(BugCheckParameter1 + 488));
    }
    return (unsigned int)v16;
  }
  v17 = v52;
  v18 = v54;
  if ( (v54 & 4) == 0 )
  {
    v17 = 0;
  }
  LODWORD(v52) = v17;
  if ( a3 )
  {
    v21 = (unsigned int *)ObReferenceProcessHandleTable((_EX_RUNDOWN_REF *)a3);
    v57 = v21;
    if ( !v21 )
    {
      if ( (a7 & 1) != 0 )
      {
        KiStackAttachProcess((_KPROCESS *)BugCheckParameter1, 0, (__int64)v58);
        NtClose(Handle);
        KiUnstackDetachProcess((__int64)v58, 0);
      }
      _m_prefetchw((const void *)(BugCheckParameter1 + 488));
      v22 = *(_QWORD *)(BugCheckParameter1 + 488) & 0xFFFFFFFFFFFFFFFEuLL;
      if ( v22 != _InterlockedCompareExchange64((volatile signed __int64 *)(BugCheckParameter1 + 488), v22 - 2, v22) )
      {
        ExfReleaseRundownProtection((PEX_RUNDOWN_REF)(BugCheckParameter1 + 488));
      }
      ObfDereferenceObjectWithTag(Object, 'nHbO');
      return 3221225738LL;
    }
    v44 = v21 == (unsigned int *)ObpKernelHandleTable;
    if ( v49 )
    {
      v13 = HIDWORD(v54);
    }
    if ( (a7 & 4) != 0 )
    {
      v23 = v18;
    }
    else
    {
      v23 = v18 & 0xC | a6 & 0xFFFFFDFF;
    }
    v24 = v23 | 8;
    if ( (a7 & 8) == 0 )
    {
      v24 = v23;
    }
    v50 = v24;
    v53 = (__int64)Object - 48;
    v25 = ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ *(unsigned __int8 *)(v53 + 24) ^ (unsigned __int64)BYTE1(v53)];
    v56 = v25;
    if ( (v13 & 0xF0000000) != 0 )
    {
      if ( v13 < 0 )
      {
        v13 |= *(_DWORD *)(v25 + 76);
      }
      if ( (v13 & 0x40000000) != 0 )
      {
        v13 |= *(_DWORD *)(v25 + 80);
      }
      if ( (v13 & 0x20000000) != 0 )
      {
        v13 |= *(_DWORD *)(v25 + 84);
      }
      if ( (v13 & 0x10000000) != 0 )
      {
        v13 |= *(_DWORD *)(v25 + 88);
      }
      v13 &= 0xFFFFFFFu;
    }
    v26 = v13 & (*(_DWORD *)(v25 + 92) | 0x1000000);
    v27 = 0LL;
    v45 = 0;
    v46 = v26;
    if ( (~HIDWORD(v54) & v26) != 0 )
    {
      if ( (v18 & 8) != 0
        || *(__int64 (__fastcall **)(__int64, int, unsigned int *, __int64, ULONG *, __int64 *, int, _DWORD *, __int64))(v25 + 152) != SeDefaultObjectMethod )
      {
        v29 = -1073741790;
        goto LABEL_62;
      }
      if ( KeGetCurrentThread()->ApcState.Process != a3 )
      {
        KiStackAttachProcess(a3, 0, (__int64)v58);
        v45 = 1;
      }
      SeCreateAccessState(v59, v60, v46, (_DWORD *)(v25 + 76));
      v28 = v50;
      v27 = v59;
      v29 = ObpGrantAccess(2, (ULONG_PTR *)Object, (__int64)v59, a8, v50, &v46);
      if ( v29 < 0 )
      {
LABEL_60:
        if ( v45 )
        {
          KiUnstackDetachProcess((__int64)v58, 0);
        }
LABEL_62:
        if ( (a7 & 1) != 0 )
        {
          KiStackAttachProcess((_KPROCESS *)BugCheckParameter1, 0, (__int64)v58);
          NtClose(Handle);
          KiUnstackDetachProcess((__int64)v58, 0);
        }
        if ( v29 < 0 )
        {
          goto LABEL_65;
        }
        v32 = v50;
        if ( v27 && *((_BYTE *)v27 + 10) )
        {
          v32 = v50 | 4;
          LODWORD(v52) = *(_DWORD *)(v27[9] + 28LL);
        }
        v55[1] = v55;
        v55[0] = v55;
        v33 = ObpFilterOperation(v56);
        v34 = Object;
        if ( v33 )
        {
          v49 = v46;
          v29 = ObpPreInterceptHandleDuplicate((__int64)Object, v44, &v49, BugCheckParameter1, (__int64)a3, v55);
          if ( v29 < 0 )
          {
            ObpDecrementHandleCount(a3, v53);
LABEL_65:
            if ( v27 )
            {
              SeDeleteAccessState((__int64)v27);
            }
            v30 = *(_QWORD *)(BugCheckParameter1 + 488) & 0xFFFFFFFFFFFFFFFEuLL;
            _m_prefetchw((const void *)(BugCheckParameter1 + 488));
            if ( v30 != _InterlockedCompareExchange64(
                          (volatile signed __int64 *)(BugCheckParameter1 + 488),
                          v30 - 2,
                          v30) )
            {
              ExfReleaseRundownProtection((PEX_RUNDOWN_REF)(BugCheckParameter1 + 488));
            }
            v31 = (unsigned __int64)a3[1].ProfileListHead.Blink & 0xFFFFFFFFFFFFFFFEuLL;
            _m_prefetchw(&a3[1].ProfileListHead.Blink);
            if ( v31 != _InterlockedCompareExchange64(
                          (volatile signed __int64 *)&a3[1].ProfileListHead.Blink,
                          v31 - 2,
                          v31) )
            {
              ExfReleaseRundownProtection((PEX_RUNDOWN_REF)&a3[1].ProfileListHead.Blink);
            }
            ObfDereferenceObjectWithTag(Object, 'nHbO');
            return (unsigned int)v29;
          }
          if ( !v44 )
          {
            v46 = v49;
          }
        }
        if ( (unsigned int)Feature_3827461432__private_IsEnabledDeviceUsageNoInline() )
        {
          ObfReferenceObjectWithTag(v34, 'nHbO');
        }
        v35 = ExCreateHandleEx(v57, v53, v46, v32, (__int64)&v52);
        if ( v35 )
        {
          if ( v27 )
          {
            v36 = (__int16 **)OBJECT_HEADER_TO_AUDIT_INFO(v53);
            if ( v36 )
            {
              v37 = *v36;
            }
            SeAuditHandleCreation((__int64)v27, (void *)v35, v37);
          }
          if ( (v32 & 4) != 0 )
          {
            if ( v27 )
            {
              v12 = (void *)v27[4];
              if ( !v12 )
              {
                v12 = (void *)v27[6];
              }
            }
            v38 = SeAuditingWithTokenForSubcategory(124, v12);
            v39 = Handle;
            if ( v38 )
            {
              SeAuditHandleDuplication((unsigned __int64)Handle, v35, BugCheckParameter1, (__int64)a3);
            }
LABEL_96:
            if ( v44 )
            {
              v35 |= 0xFFFFFFFF80000000uLL;
            }
            if ( v48 )
            {
              *v48 = v35;
            }
            if ( v27 )
            {
              SeDeleteAccessState((__int64)v27);
            }
            _m_prefetchw((const void *)(BugCheckParameter1 + 488));
            v40 = *(_QWORD *)(BugCheckParameter1 + 488) & 0xFFFFFFFFFFFFFFFEuLL;
            if ( v40 != _InterlockedCompareExchange64(
                          (volatile signed __int64 *)(BugCheckParameter1 + 488),
                          v40 - 2,
                          v40) )
            {
              ExfReleaseRundownProtection((PEX_RUNDOWN_REF)(BugCheckParameter1 + 488));
            }
            _m_prefetchw(&a3[1].ProfileListHead.Blink);
            v41 = (unsigned __int64)a3[1].ProfileListHead.Blink & 0xFFFFFFFFFFFFFFFEuLL;
            if ( v41 != _InterlockedCompareExchange64(
                          (volatile signed __int64 *)&a3[1].ProfileListHead.Blink,
                          v41 - 2,
                          v41) )
            {
              ExfReleaseRundownProtection((PEX_RUNDOWN_REF)&a3[1].ProfileListHead.Blink);
            }
            v42 = Object;
            if ( (_QWORD *)v55[0] != v55 )
            {
              ObpPostInterceptHandleDuplicate((__int64)Object, v44, v29, v46, v55);
            }
            if ( (xmmword_140FC7B10 & 0x40) != 0 && v29 >= 0 )
            {
              EtwTraceDuplicateHandle(
                (__int64)v39,
                v35,
                (__int64)v42,
                *(_DWORD *)(BugCheckParameter1 + 464),
                (int)a3[1].Header.WaitListHead.Flink,
                v56);
            }
            if ( (unsigned int)Feature_3827461432__private_IsEnabledDeviceUsageNoInline() )
            {
              ObfDereferenceObjectWithTag(v42, 'nHbO');
              return (unsigned int)v29;
            }
            return (unsigned int)v29;
          }
        }
        else
        {
          ObpDecrementHandleCount(a3, v53);
          ObfDereferenceObjectWithTag(Object, 'nHbO');
          v29 = -1073741670;
        }
        v39 = Handle;
        goto LABEL_96;
      }
    }
    else
    {
      v28 = v50;
    }
    v29 = ObpIncrementHandleCountEx(2u, &v46, (__int64)a3, (__int64)Object, a8, v28, 0LL);
    goto LABEL_60;
  }
  if ( (a7 & 1) != 0 )
  {
    KiStackAttachProcess((_KPROCESS *)BugCheckParameter1, 0, (__int64)v58);
    NtClose(Handle);
    KiUnstackDetachProcess((__int64)v58, 0);
  }
  else
  {
    v16 = -1073741811;
  }
  _m_prefetchw((const void *)(BugCheckParameter1 + 488));
  v20 = *(_QWORD *)(BugCheckParameter1 + 488) & 0xFFFFFFFFFFFFFFFEuLL;
  if ( v20 != _InterlockedCompareExchange64((volatile signed __int64 *)(BugCheckParameter1 + 488), v20 - 2, v20) )
  {
    ExfReleaseRundownProtection((PEX_RUNDOWN_REF)(BugCheckParameter1 + 488));
  }
  ObfDereferenceObjectWithTag(Object, 'nHbO');
  return (unsigned int)v16;
}
