/*
 * XREFs of CmLoadDifferencingKey
 * Callers:
 *     NtLoadKey2
 *     NtLoadKey3
 *     NtLoadKeyEx
 *     VrpLoadDifferencingHive
 *     VrpPreLoadKey
 * Callees:
 *     __security_check_cookie
 *     CmCheckNoTxContext
 *     CmCleanupThreadInfo
 *     CmConvertHandleToKernelHandle
 *     CmLoadAppKey
 *     CmLoadKey
 *     CmObReferenceObjectByHandle
 *     CmpAcquireHiveLoadUnloadRundown
 *     CmpAllocateTransientPoolWithQuota
 *     CmpCallCallBacksEx
 *     CmpCleanupParseContext
 *     CmpDereferenceKeyControlBlock
 *     CmpFreeTransientPoolWithTag
 *     CmpInitializeParseContext
 *     CmpInitializeThreadInfo
 *     CmpIsRegistryLockAcquired
 *     CmpLockRegistry
 *     CmpNameFromAttributes
 *     CmpReleaseHiveLoadUnloadRundown
 *     CmpTraceHiveLoadStart
 *     CmpTraceHiveLoadStop
 *     CmpUnlockRegistry
 *     CmReleaseLoadKeyContext
 *     CmSiFreeMemory
 *     ExFreePoolWithTag
 *     ExRaiseDatatypeMisalignment
 *     KeLeaveCriticalRegion
 *     memmove
 *     memset_0
 *     ObDeleteCapturedInsertInfo
 *     ObfDereferenceObject
 *     ObOpenObjectByPointer
 *     ObReferenceObjectByHandle
 *     ObReferenceObjectByName
 *     RtlInitUnicodeString
 *     SeSinglePrivilegeCheck
 *     ZwClose
 */

__int64 __fastcall CmLoadDifferencingKey(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        void *a5,
        void *a6,
        ACCESS_MASK DesiredAccess,
        HANDLE *a8,
        int a9,
        void *a10,
        char a11,
        void *a12,
        KPROCESSOR_MODE PreviousMode)
{
  char v15; // r12
  PVOID v16; // r15
  struct _OBJECT_HANDLE_INFORMATION *v17; // r13
  int v18; // esi
  __int64 v19; // rcx
  unsigned int Length; // esi
  struct _PRIVILEGE_SET *TransientPoolWithQuota; // rax
  wchar_t *v22; // rbx
  void *v23; // rdx
  __int64 v24; // r8
  __int64 v25; // r8
  unsigned __int16 v26; // ax
  __int64 v27; // rax
  PVOID v28; // rax
  struct _KTHREAD *CurrentThread; // rax
  PVOID v30; // rbx
  int v31; // eax
  char v32; // r13
  int v33; // eax
  unsigned __int64 p_DestinationString; // rcx
  PVOID v35; // rbx
  int v37; // r9d
  char v38; // [rsp+60h] [rbp-408h]
  char v39; // [rsp+62h] [rbp-406h]
  _KEVENT *v40; // [rsp+68h] [rbp-400h]
  BOOLEAN UnloadRundown; // [rsp+70h] [rbp-3F8h]
  PVOID v42; // [rsp+78h] [rbp-3F0h] BYREF
  int v43; // [rsp+80h] [rbp-3E8h]
  int v44; // [rsp+84h] [rbp-3E4h]
  PVOID Object; // [rsp+88h] [rbp-3E0h] BYREF
  ULONG_PTR BugCheckParameter2[2]; // [rsp+90h] [rbp-3D8h] BYREF
  UNICODE_STRING DestinationString; // [rsp+A0h] [rbp-3C8h] BYREF
  HANDLE *v48; // [rsp+B0h] [rbp-3B8h]
  __int64 v49; // [rsp+B8h] [rbp-3B0h] BYREF
  PVOID v50; // [rsp+C0h] [rbp-3A8h] BYREF
  __m128i v51; // [rsp+D0h] [rbp-398h] BYREF
  __int64 v52; // [rsp+E0h] [rbp-388h]
  int v53; // [rsp+F0h] [rbp-378h]
  int v54; // [rsp+F8h] [rbp-370h]
  HANDLE v55; // [rsp+100h] [rbp-368h] BYREF
  PVOID v56; // [rsp+108h] [rbp-360h]
  PPRIVILEGE_SET Privileges; // [rsp+110h] [rbp-358h]
  _QWORD v58[2]; // [rsp+118h] [rbp-350h] BYREF
  UNICODE_STRING v59; // [rsp+128h] [rbp-340h] BYREF
  HANDLE Handle; // [rsp+138h] [rbp-330h] BYREF
  HANDLE v61[2]; // [rsp+140h] [rbp-328h] BYREF
  HANDLE v62[2]; // [rsp+150h] [rbp-318h] BYREF
  __int128 v63; // [rsp+160h] [rbp-308h]
  __int128 v64; // [rsp+170h] [rbp-2F8h]
  int v65; // [rsp+180h] [rbp-2E8h]
  void *v66; // [rsp+188h] [rbp-2E0h]
  void *v67; // [rsp+190h] [rbp-2D8h]
  _QWORD v68[3]; // [rsp+198h] [rbp-2D0h] BYREF
  __int64 v69; // [rsp+1B0h] [rbp-2B8h]
  __int128 v70; // [rsp+1B8h] [rbp-2B0h]
  __int64 v71; // [rsp+1C8h] [rbp-2A0h]
  _KAFFINITY_EX v72[2]; // [rsp+1D0h] [rbp-298h] BYREF

  v51.m128i_i64[0] = a2;
  v48 = a8;
  v54 = a3;
  v66 = a5;
  v42 = a6;
  v67 = a10;
  v61[0] = a12;
  memset(v72, 0, 24);
  *(_OWORD *)v62 = 0LL;
  v63 = 0LL;
  v64 = 0LL;
  DestinationString = 0LL;
  v59 = 0LL;
  v49 = 0LL;
  memset_0(&v72[0].StaticBitmap[15], 0, 0x1D0uLL);
  Handle = 0LL;
  v65 = 0;
  v15 = 0;
  CmpInitializeThreadInfo(v72);
  RtlInitUnicodeString(&DestinationString, 0LL);
  v39 = 0;
  RtlInitUnicodeString(&v59, 0LL);
  Object = 0LL;
  BugCheckParameter2[0] = 0LL;
  v50 = 0LL;
  v55 = 0LL;
  v16 = 0LL;
  v40 = 0LL;
  Privileges = 0LL;
  CmpInitializeParseContext((__int64)&v72[0].StaticBitmap[15]);
  v17 = 0LL;
  v56 = 0LL;
  UnloadRundown = CmpAcquireHiveLoadUnloadRundown();
  if ( UnloadRundown )
  {
    v38 = 0;
    if ( (a3 & 0xFFFF000B) != 0 || a10 && (a3 & 0xFFFF9EFF) != 0 )
    {
      goto LABEL_114;
    }
    if ( !a11 )
    {
LABEL_5:
      if ( (a3 & 0x1000) == 0 || (a3 & 0x600) == 0x600 )
      {
        v43 = a3 & 0x810;
        v18 = CmCheckNoTxContext();
        if ( v18 < 0 )
        {
          goto LABEL_67;
        }
        v53 = a3 & 0x10;
        if ( (a3 & 0x10) == 0 && !SeSinglePrivilegeCheck(SeRestorePrivilege, PreviousMode) )
        {
          v18 = -1073741727;
          goto LABEL_105;
        }
        if ( v43 )
        {
          if ( v48 )
          {
            if ( (a3 & 0x444) != 0 && (a3 & 0x10) != 0 )
            {
              v18 = -1073741583;
              goto LABEL_105;
            }
LABEL_11:
            v18 = CmpNameFromAttributes(v51.m128i_i64[0], PreviousMode, &v59);
            v44 = v18;
            if ( v18 >= 0 )
            {
              if ( PreviousMode == 1 )
              {
                if ( (a1 & 3) != 0 )
                {
                  ExRaiseDatatypeMisalignment();
                }
                if ( v43 )
                {
                  v27 = 0x7FFFFFFF0000LL;
                  if ( (unsigned __int64)v48 < 0x7FFFFFFF0000LL )
                  {
                    v27 = (__int64)v48;
                  }
                  *(_QWORD *)v27 = 0LL;
                }
              }
              *(_OWORD *)v62 = *(_OWORD *)a1;
              v63 = *(_OWORD *)(a1 + 16);
              v64 = *(_OWORD *)(a1 + 32);
              if ( (a3 & 0x10) != 0 && v62[1] )
              {
                v18 = -1073741585;
                v44 = -1073741585;
                v16 = 0LL;
                v15 = 0;
                goto LABEL_67;
              }
              if ( PreviousMode == 1 )
              {
                v51 = 0LL;
                v19 = v63;
                if ( (unsigned __int64)v63 >= 0x7FFFFFFF0000LL )
                {
                  v19 = 0x7FFFFFFF0000LL;
                }
                v51.m128i_i32[0] = *(_DWORD *)v19;
                v25 = *(_QWORD *)(v19 + 8);
                v51.m128i_i64[1] = v25;
                DestinationString = (UNICODE_STRING)v51;
                v26 = _mm_cvtsi128_si32(v51);
                if ( v26 )
                {
                  if ( (v25 & 1) != 0 )
                  {
                    ExRaiseDatatypeMisalignment();
                  }
                  v19 = v26 + v25;
                }
              }
              else
              {
                DestinationString = *(UNICODE_STRING *)*(_QWORD *)(a1 + 16);
              }
              Length = DestinationString.Length;
              if ( DestinationString.Length )
              {
                TransientPoolWithQuota = (struct _PRIVILEGE_SET *)CmpAllocateTransientPoolWithQuota(
                                                                    v19,
                                                                    DestinationString.Length,
                                                                    0x6B624D43u);
                Privileges = TransientPoolWithQuota;
                if ( !TransientPoolWithQuota )
                {
                  v18 = -1073741670;
                  v44 = -1073741670;
                  v16 = 0LL;
                  v15 = 0;
                  goto LABEL_67;
                }
                v22 = (wchar_t *)TransientPoolWithQuota;
                memmove(TransientPoolWithQuota, DestinationString.Buffer, Length);
                DestinationString.Length = Length;
                DestinationString.MaximumLength = Length;
                DestinationString.Buffer = v22;
                v17 = (struct _OBJECT_HANDLE_INFORMATION *)v56;
              }
              else
              {
                RtlInitUnicodeString(&DestinationString, 0LL);
              }
              *(_QWORD *)&v63 = &DestinationString;
              *(_QWORD *)&v64 = 0LL;
              if ( v66 )
              {
                v18 = CmObReferenceObjectByHandle(v66, 0, v24, PreviousMode, &Object, 0LL);
                if ( v18 < 0 )
                {
                  v16 = 0LL;
                  v15 = 0;
                  goto LABEL_67;
                }
              }
              v28 = v42;
              if ( v42 )
              {
                v42 = 0LL;
                v18 = ObReferenceObjectByHandle(v28, 2u, (POBJECT_TYPE)ExEventObjectType, PreviousMode, &v42, 0LL);
                v40 = (_KEVENT *)v42;
                if ( v18 < 0 )
                {
                  v16 = v42;
                  goto LABEL_66;
                }
              }
              if ( v67 )
              {
                v18 = CmObReferenceObjectByHandle(v67, 0, v24, PreviousMode, &v50, 0LL);
                if ( v18 < 0 )
                {
                  goto LABEL_65;
                }
              }
              if ( v61[0] )
              {
                v42 = 0LL;
                v18 = ObReferenceObjectByHandle(v61[0], 4u, (POBJECT_TYPE)SeTokenObjectType, PreviousMode, &v42, 0LL);
                v17 = (struct _OBJECT_HANDLE_INFORMATION *)v42;
                v56 = v42;
                if ( v18 < 0 )
                {
                  goto LABEL_65;
                }
                if ( *((_DWORD *)v42 + 48) != 2 )
                {
                  v18 = -1073741656;
                  goto LABEL_65;
                }
              }
              CurrentThread = KeGetCurrentThread();
              --CurrentThread->KernelApcDisable;
              v39 = 1;
              v18 = CmConvertHandleToKernelHandle(v62[1], v23, PreviousMode, 0x20019u, &v55);
              if ( v18 < 0 )
              {
LABEL_65:
                v16 = v40;
LABEL_66:
                v15 = v38;
                goto LABEL_67;
              }
              v62[1] = v55;
              v30 = 0LL;
              memset_0(&v72[0].StaticBitmap[3], 0, 0x60uLL);
              v51 = 0LL;
              v52 = 0LL;
              v58[1] = v58;
              v58[0] = v58;
              if ( CmpCallBackCount && !CmpIsRegistryLockAcquired() )
              {
                if ( v62[1] )
                {
                  v42 = 0LL;
                  ObReferenceObjectByHandle(v62[1], 0, (POBJECT_TYPE)CmKeyObjectType, 0, &v42, 0LL);
                  v30 = v42;
                }
                v72[0].StaticBitmap[13] = 2LL;
                v72[0].StaticBitmap[3] = (unsigned __int64)v30;
                v72[0].StaticBitmap[4] = (unsigned __int64)&DestinationString;
                v72[0].StaticBitmap[5] = (unsigned __int64)&v59;
                LODWORD(v72[0].StaticBitmap[6]) = a3;
                v72[0].StaticBitmap[7] = (unsigned __int64)Object;
                v72[0].StaticBitmap[8] = (unsigned __int64)v40;
                LODWORD(v72[0].StaticBitmap[9]) = DesiredAccess;
                v72[0].StaticBitmap[10] = (unsigned __int64)v48;
                v72[0].StaticBitmap[14] = (unsigned __int64)v17;
                v51.m128i_i64[0] = (__int64)&v72[0].StaticBitmap[3];
                v51.m128i_i64[1] = (__int64)v50;
                LOBYTE(v52) = a11;
                LOBYTE(v37) = 1;
                v18 = CmpCallCallBacksEx(
                        32,
                        (unsigned int)&v72[0].StaticBitmap[3],
                        (unsigned int)&v51,
                        v37,
                        33,
                        0LL,
                        (__int64)v58);
              }
              if ( v18 < 0 )
              {
                if ( v18 == -1073740541 )
                {
                  v18 = 0;
                  v32 = 1;
                  goto LABEL_49;
                }
              }
              else
              {
                CmpTraceHiveLoadStart(&v59.Length, a3);
                v38 = 1;
                if ( (a3 & 0x10) != 0 )
                {
                  v31 = CmLoadAppKey(
                          (__int64)v62,
                          &v59,
                          a3,
                          0LL,
                          (__int64)Object,
                          v40,
                          v17,
                          PreviousMode,
                          &v49,
                          (volatile signed __int64 **)BugCheckParameter2);
                }
                else
                {
                  v31 = CmLoadKey(
                          (__int64)v62,
                          &v59,
                          a3,
                          0LL,
                          (__int64)Object,
                          (__int64)v50,
                          a11,
                          v40,
                          (__int64)v17,
                          PreviousMode,
                          &v49,
                          (volatile signed __int64 **)BugCheckParameter2);
                }
                v18 = v31;
                if ( CmpCallBackCount && !CmpIsRegistryLockAcquired() && (_QWORD *)v58[0] != v58 )
                {
                  v70 = 0LL;
                  v71 = 0LL;
                  v68[0] = v30;
                  v68[1] = (unsigned int)v18;
                  v69 = (unsigned int)v18;
                  v68[2] = &v72[0].StaticBitmap[3];
                  v61[0] = v68;
                  v61[1] = &v51;
                  CmpCallCallBacksEx(33, (unsigned int)v68, (unsigned int)v61, 0, 33, (__int64)v30, (__int64)v58);
                  v18 = v69;
                }
              }
              v32 = 0;
LABEL_49:
              if ( v30 )
              {
                ObfDereferenceObject(v30);
              }
              if ( Object )
              {
                ObfDereferenceObject(Object);
                Object = 0LL;
              }
              if ( v18 >= 0 && v43 && !v32 )
              {
                v42 = 0LL;
                v33 = v72[0].StaticBitmap[15];
                if ( (a3 & 0x10) != 0 )
                {
                  v33 = 64;
                }
                LODWORD(v72[0].StaticBitmap[15]) = v33;
                p_DestinationString = v49;
                if ( !v49 )
                {
                  p_DestinationString = (unsigned __int64)&DestinationString;
                  v49 = (__int64)&DestinationString;
                }
                v18 = ObReferenceObjectByName(
                        p_DestinationString,
                        64LL,
                        0LL,
                        0,
                        (__int64)CmKeyObjectType,
                        0,
                        (__int64)&v72[0].StaticBitmap[15],
                        (PADAPTER_OBJECT *)&v42);
                if ( v18 >= 0 )
                {
                  v35 = v42;
                  ObDeleteCapturedInsertInfo((__int64)v42);
                  v18 = ObOpenObjectByPointer(
                          v35,
                          PreviousMode != 0 ? 64 : 576,
                          0LL,
                          DesiredAccess,
                          (POBJECT_TYPE)CmKeyObjectType,
                          PreviousMode,
                          &Handle);
                  ObfDereferenceObject(v35);
                  if ( v18 >= 0 )
                  {
                    *v48 = Handle;
                  }
                }
                if ( BugCheckParameter2[0] )
                {
                  if ( (a3 & 0x10) != 0 )
                  {
                    CmReleaseLoadKeyContext(BugCheckParameter2[0], v18);
                  }
                  else
                  {
                    CmpLockRegistry();
                    CmpDereferenceKeyControlBlock(BugCheckParameter2[0]);
                    CmpUnlockRegistry();
                  }
                  BugCheckParameter2[0] = 0LL;
                }
                if ( v18 < 0 && (a3 & 0x800) != 0 )
                {
                  v18 = 0;
                }
              }
              goto LABEL_65;
            }
LABEL_105:
            v15 = 0;
            v16 = 0LL;
            goto LABEL_67;
          }
        }
        else if ( !v48 )
        {
          if ( v42 )
          {
            v18 = -1073741581;
            goto LABEL_105;
          }
          goto LABEL_11;
        }
        v18 = -1073741579;
        goto LABEL_105;
      }
LABEL_114:
      v18 = -1073741583;
      goto LABEL_67;
    }
    if ( a10 )
    {
      if ( (a3 & 0x4000) == 0 )
      {
        goto LABEL_114;
      }
      goto LABEL_5;
    }
    v18 = -1073741576;
  }
  else
  {
    v18 = -1073741431;
  }
LABEL_67:
  if ( BugCheckParameter2[0] )
  {
    CmReleaseLoadKeyContext(BugCheckParameter2[0], v18);
  }
  if ( v49 && (UNICODE_STRING *)v49 != &DestinationString )
  {
    CmpFreeTransientPoolWithTag((void *)v49, 0x624E4D43u);
  }
  if ( v55 )
  {
    ZwClose(v55);
  }
  if ( v39 )
  {
    KeLeaveCriticalRegion();
  }
  if ( v56 )
  {
    ObfDereferenceObject(v56);
  }
  if ( v50 )
  {
    ObfDereferenceObject(v50);
  }
  if ( v16 )
  {
    ObfDereferenceObject(v16);
  }
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  if ( Privileges )
  {
    CmSiFreeMemory(Privileges);
  }
  if ( v59.Buffer )
  {
    ExFreePoolWithTag(v59.Buffer, 0);
  }
  CmpCleanupParseContext((__int64)&v72[0].StaticBitmap[15], 0);
  if ( UnloadRundown )
  {
    CmpReleaseHiveLoadUnloadRundown();
  }
  if ( v15 )
  {
    CmpTraceHiveLoadStop(v18);
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)v72);
  return (unsigned int)v18;
}
