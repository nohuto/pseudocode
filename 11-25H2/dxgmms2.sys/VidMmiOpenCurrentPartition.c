/*
 * XREFs of ?VidMmiOpenCurrentPartition@@YAJPEAVVIDMM_PROCESS@@PEAPEAUVIDMM_PARTITION@@@Z
 * Callers:
 *     ?Init@VIDMM_PROCESS@@QEAAJPEAVDXGPROCESS@@@Z
 * Callees:
 *     ??1DXGAUTOEXPUSHLOCK@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??_GVIDMM_PARTITION@@QEAAPEAXI@Z
 *     ?CompareVidMmPartitionById@@YAJPEAXPEAU_RTL_BALANCED_NODE@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?Initialize@VIDMM_PARTITION@@QEAAJXZ
 *     ?InitializePartitionForAllAdapters@VIDMM_GLOBAL@@SAJPEAUVIDMM_PARTITION@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall VidMmiOpenCurrentPartition(struct VIDMM_PROCESS *a1, struct VIDMM_PARTITION **a2)
{
  __int64 v3; // rdi
  __int64 v4; // r15
  int v5; // r14d
  NTSTATUS v6; // eax
  __int64 v7; // rsi
  void *v8; // r12
  struct _RTL_BALANCED_NODE *v9; // rbx
  int v10; // eax
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rbx
  _DWORD *v15; // rax
  __int64 v16; // r8
  PVOID v17; // rax
  __int64 v18; // rcx
  __int64 v19; // r8
  void *v20; // r12
  struct _RTL_BALANCED_NODE *v21; // r14
  struct _RTL_BALANCED_NODE *v22; // rax
  __int64 v23; // rcx
  __int64 v24; // r8
  PVOID Object; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE PartitionHandle; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v27[8]; // [rsp+60h] [rbp-A0h] BYREF
  void *v28; // [rsp+68h] [rbp-98h]
  int v29; // [rsp+70h] [rbp-90h]
  struct VIDMM_PARTITION **v30; // [rsp+78h] [rbp-88h]
  UNICODE_STRING DestinationString; // [rsp+80h] [rbp-80h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+90h] [rbp-70h] BYREF
  _QWORD PartitionInformation[30]; // [rsp+C0h] [rbp-40h] BYREF

  v30 = a2;
  v3 = 0LL;
  v4 = -1LL;
  memset(PartitionInformation, 0, sizeof(PartitionInformation));
  v5 = 0;
  if ( *((_BYTE *)DXGGLOBAL::GetGlobal() + 304880) )
  {
    if ( *(_BYTE *)(*((_QWORD *)a1 + 4) + 574LL) )
    {
      *(&ObjectAttributes.Length + 1) = 0;
      *(&ObjectAttributes.Attributes + 1) = 0;
      PartitionHandle = 0LL;
      DestinationString = 0LL;
      RtlInitUnicodeString(&DestinationString, L"\\??\\MemoryPartitionGraphics");
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      if ( ZwOpenPartition(&PartitionHandle, 0x1F0003u, &ObjectAttributes) >= 0 )
      {
        v4 = (__int64)PartitionHandle;
        v5 = 1;
      }
    }
  }
  HIDWORD(PartitionInformation[0]) = -1;
  LODWORD(PartitionInformation[1]) = -1;
  v6 = ZwManagePartition((HANDLE)v4, 0LL, SystemMemoryPartitionInformation, PartitionInformation, 0xF0u);
  v7 = v6;
  if ( v6 < 0 )
  {
    WdLogSingleEntry1(1LL, v6);
    WdLogGlobalForLineNumber = 186;
    DxgkLogInternalTriageEvent(
      v12,
      0x40000LL,
      v13,
      (__int64)L"Failed to get partition information from NtManagedPartition. Status=0x%.8x",
      v7,
      0LL,
      0LL,
      0LL);
    goto LABEL_36;
  }
  v8 = (void *)LODWORD(PartitionInformation[29]);
  v28 = &VIDMM_PARTITION::_PartitionLock;
  ExAcquirePushLockExclusiveEx((PULONG_PTR)&VIDMM_PARTITION::_PartitionLock, 0);
  v9 = VIDMM_PARTITION::_PartitionTree;
  v29 = 2;
  while ( v9 )
  {
    v10 = CompareVidMmPartitionById(v8, v9);
    if ( v10 >= 0 )
    {
      if ( v10 <= 0 )
      {
        break;
      }
      v9 = v9->Children[1];
    }
    else
    {
      v9 = v9->Children[0];
    }
  }
  if ( v9 )
  {
    goto LABEL_8;
  }
  v14 = PartitionInformation[6] << 12;
  v15 = operator new(0x50uLL, 0x62356956u, POOL_FLAG_PAGED);
  v3 = (__int64)v15;
  if ( !v15 )
  {
    v3 = 0LL;
    _InterlockedIncrement(&dword_1400827C4);
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 210;
    DxgkLogInternalTriageEvent(
      v23,
      262145LL,
      v24,
      (__int64)L"Couldn't allocate memory for vidmmpartition.",
      210LL,
      0LL,
      0LL,
      0LL);
    LODWORD(v7) = -1073741801;
    DXGAUTOEXPUSHLOCK::~DXGAUTOEXPUSHLOCK((DXGAUTOEXPUSHLOCK *)v27);
    goto LABEL_36;
  }
  v15[8] = (_DWORD)v8;
  *((_QWORD *)v15 + 3) = 0LL;
  v15[9] = 0;
  *((_QWORD *)v15 + 5) = 0LL;
  *((_QWORD *)v15 + 7) = 0LL;
  *((_QWORD *)v15 + 8) = 0LL;
  v15[18] = 0;
  *((_QWORD *)v15 + 6) = v14;
  LODWORD(v7) = VIDMM_PARTITION::Initialize((VIDMM_PARTITION *)v15);
  if ( (int)v7 < 0 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 218;
LABEL_24:
    DXGAUTOEXPUSHLOCK::~DXGAUTOEXPUSHLOCK((DXGAUTOEXPUSHLOCK *)v27);
LABEL_35:
    VIDMM_PARTITION::`scalar deleting destructor'((char **)v3);
    v3 = 0LL;
LABEL_36:
    if ( v4 != -1 )
    {
      ObCloseHandle((HANDLE)v4, 0);
    }
    goto LABEL_9;
  }
  LODWORD(v7) = VIDMM_GLOBAL::InitializePartitionForAllAdapters((struct VIDMM_PARTITION *)v3);
  if ( (int)v7 < 0 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 225;
    goto LABEL_24;
  }
  v17 = 0LL;
  if ( v4 != -1 )
  {
    Object = 0LL;
    v7 = ObReferenceObjectByHandle((HANDLE)v4, 0, PsPartitionType, 0, &Object, 0LL);
    v17 = Object;
    if ( (int)v7 < 0 )
    {
      WdLogSingleEntry1(1LL, v7);
      WdLogGlobalForLineNumber = 235;
      DxgkLogInternalTriageEvent(
        v18,
        0x40000LL,
        v19,
        (__int64)L"Failed to reference partition object, Status=0x%.8x",
        v7,
        0LL,
        0LL,
        0LL);
      goto LABEL_24;
    }
  }
  v20 = (void *)*(unsigned int *)(v3 + 32);
  LOBYTE(v16) = 0;
  *(_QWORD *)(v3 + 24) = v17;
  v9 = (struct _RTL_BALANCED_NODE *)v3;
  *(_DWORD *)(v3 + 72) = v5 | *(_DWORD *)(v3 + 72) & 0xFFFFFFFE;
  v21 = VIDMM_PARTITION::_PartitionTree;
  if ( !VIDMM_PARTITION::_PartitionTree )
  {
    goto LABEL_29;
  }
  while ( (int)CompareVidMmPartitionById(v20, v21) >= 0 )
  {
    v22 = v21->Children[1];
    if ( !v22 )
    {
      LOBYTE(v16) = 1;
      goto LABEL_29;
    }
LABEL_32:
    v21 = v22;
  }
  v22 = v21->Children[0];
  if ( v21->Children[0] )
  {
    goto LABEL_32;
  }
  LOBYTE(v16) = 0;
LABEL_29:
  RtlAvlInsertNodeEx((__int64)&VIDMM_PARTITION::_PartitionTree, (__int64)v21, v16, v3);
LABEL_8:
  v3 = (__int64)v9;
  _InterlockedIncrement((volatile signed __int32 *)&v9[1].Right + 1);
  DXGAUTOEXPUSHLOCK::~DXGAUTOEXPUSHLOCK((DXGAUTOEXPUSHLOCK *)v27);
  *((_QWORD *)a1 + 38) = v4;
  if ( (int)v7 < 0 )
  {
    if ( !v9 )
    {
      goto LABEL_36;
    }
    goto LABEL_35;
  }
LABEL_9:
  *v30 = (struct VIDMM_PARTITION *)v3;
  return (unsigned int)v7;
}
