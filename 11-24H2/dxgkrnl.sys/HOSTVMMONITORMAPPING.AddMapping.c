/*
 * XREFs of ?AddMapping@HOSTVMMONITORMAPPING@@QEAAJPEAUHOST_VMMONITOR_MAPPING@1@@Z
 * Callers:
 *     _lambda_583713152848d908489c7c1aa5c52f7d_::operator()
 *     _lambda_fdd38507947241420cc8b880ceeb3c6c_::operator()
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@E@Z
 *     ??0DXGAUTOSPINLOCK@@QEAA@QEAVDXGSPINLOCK@@E@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGAUTOSPINLOCK@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??_GHOST_VMMONITOR_MAPPING_ENTRY@@QEAAPEAXI@Z
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?AssignByLuid@DXGADAPTER_REFERENCE@@QEAA_NAEBU_LUID@@@Z
 *     ?ControlVSyncAdapter@ADAPTER_DISPLAY@@QEAAJI@Z
 *     ?DmmGetSourceConnectedToTargetInClientVidPn@@YAJQEAXIPEAI@Z
 *     ?IncrementVSyncWaiter@DXGADAPTER@@QEAAXI@Z
 *     ?IsVSyncAvailable@DXGADAPTER@@QEAAEI@Z
 *     ?VidSchControlVSyncAdapter@VIDSCH_EXPORT@@QEAAJPEAU_VIDSCH_GLOBAL@@W4_VIDSCH_VSYNC_REASON_ADAPTER@@EI@Z
 *     ?VidSchIsVSyncEnabled@VIDSCH_EXPORT@@QEAAEPEAU_VIDSCH_GLOBAL@@I@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     HOSTVMMONITORMAPPING::RemoveMappingInternal__lambda_93900af0e7d1f11b6625ece44ce405af___
 *     McTemplateK0xqppq_EtwWriteTransfer
 */

__int64 __fastcall HOSTVMMONITORMAPPING::AddMapping(
        HOSTVMMONITORMAPPING *this,
        struct HOSTVMMONITORMAPPING::HOST_VMMONITOR_MAPPING *a2)
{
  struct DXGADAPTER *v4; // rsi
  DXGADAPTER *v5; // r14
  int SourceConnectedToTargetInClientVidPn; // r15d
  int v7; // ebx
  unsigned int v8; // r12d
  HOSTVMMONITORMAPPING **v9; // rax
  HOSTVMMONITORMAPPING **v10; // rsi
  HOSTVMMONITORMAPPING *v11; // r9
  unsigned int v12; // edx
  char v13; // r8
  HOSTVMMONITORMAPPING *v14; // rcx
  struct DXGADAPTER *v15; // r14
  HOSTVMMONITORMAPPING *v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rsi
  int v21; // eax
  __int64 v23; // [rsp+20h] [rbp-E0h]
  __int64 v24; // [rsp+38h] [rbp-C8h]
  unsigned int v25; // [rsp+50h] [rbp-B0h] BYREF
  struct DXGADAPTER *v26[2]; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v27[32]; // [rsp+68h] [rbp-98h] BYREF
  struct DXGADAPTER *v28; // [rsp+88h] [rbp-78h]
  __int128 v29; // [rsp+90h] [rbp-70h] BYREF
  __int128 v30; // [rsp+A0h] [rbp-60h]
  __int128 v31; // [rsp+B0h] [rbp-50h]
  _BYTE v32[48]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v33[144]; // [rsp+F0h] [rbp-10h] BYREF

  v26[0] = 0LL;
  v25 = 0;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  DXGADAPTER_REFERENCE::AssignByLuid((DXGADAPTER_REFERENCE *)v26, (const struct _LUID *)a2);
  v4 = v26[0];
  if ( !v26[0] )
  {
    v7 = -1073741585;
    WdLogSingleEntry3(3LL, *(unsigned int *)a2, *((int *)a2 + 1), -1073741585LL);
    WdLogGlobalForLineNumber = 321;
    goto LABEL_48;
  }
  DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v27, v26[0], 1);
  if ( *((_BYTE *)v4 + 3065) )
  {
LABEL_46:
    v7 = -1073741585;
    WdLogSingleEntry2(3LL, (__int64)v4, -1073741585LL);
    WdLogGlobalForLineNumber = 330;
    goto LABEL_44;
  }
  if ( *((_DWORD *)v4 + 50) != 1 )
  {
    v4 = v26[0];
    goto LABEL_46;
  }
  v5 = v26[0];
  v28 = v26[0];
  if ( !*((_QWORD *)v26[0] + 396) )
  {
    v7 = -1073741585;
    WdLogSingleEntry2(3LL, (__int64)v26[0], -1073741585LL);
    WdLogGlobalForLineNumber = 338;
    goto LABEL_44;
  }
  SourceConnectedToTargetInClientVidPn = DmmGetSourceConnectedToTargetInClientVidPn(
                                           (_QWORD *)v26[0],
                                           *((_DWORD *)a2 + 2),
                                           &v25);
  if ( SourceConnectedToTargetInClientVidPn < 0 )
  {
    v7 = -1073741584;
    WdLogSingleEntry3(3LL, (__int64)v5, *((unsigned int *)a2 + 2), -1073741584LL);
    WdLogGlobalForLineNumber = 347;
LABEL_44:
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v27);
    goto LABEL_48;
  }
  v8 = v25;
  if ( *((_QWORD *)a2 + 4) && !DXGADAPTER::IsVSyncAvailable(v5, v25) )
  {
    v7 = -1071775738;
    WdLogSingleEntry3(4LL, (__int64)v5, v8, -1071775738LL);
    WdLogGlobalForLineNumber = 355;
    goto LABEL_44;
  }
  v9 = (HOSTVMMONITORMAPPING **)operator new(0x60uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
  v10 = v9;
  if ( !v9 )
  {
    v7 = -1073741801;
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 364;
    DxgkLogInternalTriageEvent(0LL, 262145LL, 0xFFFFFFFFLL, L"Failed to allocate new entry", 364LL, 0LL, 0LL, 0LL, 0LL);
    goto LABEL_44;
  }
  v9[9] = 0LL;
  DXGAUTOSPINLOCK::DXGAUTOSPINLOCK((DXGAUTOSPINLOCK *)v32, (KSPIN_LOCK *)this + 2, 1);
  v11 = *(HOSTVMMONITORMAPPING **)this;
  v12 = 0;
  v13 = 0;
  while ( v11 != this )
  {
    v14 = v11;
    v11 = *(HOSTVMMONITORMAPPING **)v11;
    if ( *((_QWORD *)v14 + 4) == *((_QWORD *)a2 + 2) )
    {
      ++v12;
      if ( *((_DWORD *)v14 + 4) == *(_DWORD *)a2
        && *((_DWORD *)v14 + 5) == *((_DWORD *)a2 + 1)
        && *((_DWORD *)v14 + 6) == *((_DWORD *)a2 + 2)
        && *((_QWORD *)v14 + 6) == *((_QWORD *)a2 + 4) )
      {
        v13 = 1;
      }
    }
  }
  v15 = v28;
  if ( v12 >= 0x11 )
  {
    v7 = -1073741756;
    WdLogSingleEntry2(3LL, *((_QWORD *)a2 + 2), -1073741756LL);
    WdLogGlobalForLineNumber = 413;
  }
  else
  {
    if ( v13 )
    {
      SourceConnectedToTargetInClientVidPn = -1073741723;
      WdLogSingleEntry4(3LL, (__int64)v28, *((unsigned int *)a2 + 2), *((_QWORD *)a2 + 2), -1073741723LL);
      WdLogGlobalForLineNumber = 407;
    }
    else
    {
      *((_DWORD *)v10 + 16) = v8;
      *((_OWORD *)v10 + 1) = *(_OWORD *)a2;
      *((_OWORD *)v10 + 2) = *((_OWORD *)a2 + 1);
      *((_OWORD *)v10 + 3) = *((_OWORD *)a2 + 2);
      v16 = *(HOSTVMMONITORMAPPING **)this;
      if ( *(HOSTVMMONITORMAPPING **)(*(_QWORD *)this + 8LL) != this )
      {
        __fastfail(3u);
      }
      *v10 = v16;
      v10[1] = this;
      *((_QWORD *)v16 + 1) = v10;
      *(_QWORD *)this = v10;
    }
    v7 = SourceConnectedToTargetInClientVidPn;
    if ( SourceConnectedToTargetInClientVidPn >= 0 )
    {
      v29 = *((_OWORD *)v10 + 1);
      v30 = *((_OWORD *)v10 + 2);
      v31 = *((_OWORD *)v10 + 3);
      DXGADAPTER_REFERENCE::Assign(v10 + 9, v15);
      if ( v10[6] )
      {
        DXGADAPTER::IncrementVSyncWaiter(v15, v8);
      }
    }
  }
  DXGAUTOSPINLOCK::~DXGAUTOSPINLOCK((DXGAUTOSPINLOCK *)v32);
  if ( v7 < 0 )
  {
    HOST_VMMONITOR_MAPPING_ENTRY::`scalar deleting destructor'(v10);
  }
  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v27);
  if ( v7 >= 0 && (_QWORD)v31 )
  {
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v33, v15, 0LL);
    v7 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v33, 0LL);
    if ( v7 < 0 )
    {
LABEL_40:
      HOSTVMMONITORMAPPING::RemoveMappingInternal__lambda_93900af0e7d1f11b6625ece44ce405af___(this, (__int64)&v29);
      goto LABEL_41;
    }
    v20 = *((_QWORD *)v15 + 397);
    if ( v20 )
    {
      if ( (unsigned __int8)VIDSCH_EXPORT::VidSchIsVSyncEnabled(
                              *(VIDSCH_EXPORT **)(v20 + 736),
                              *(struct _VIDSCH_GLOBAL **)(v20 + 744),
                              v8) )
      {
        goto LABEL_41;
      }
      v21 = VIDSCH_EXPORT::VidSchControlVSyncAdapter(*(_QWORD *)(v20 + 736), *(_QWORD *)(v20 + 744), 4LL, 1, v8);
    }
    else
    {
      v21 = ADAPTER_DISPLAY::ControlVSyncAdapter(*((ADAPTER_DISPLAY **)v15 + 396), v8);
    }
    v7 = v21;
    if ( v21 < 0 )
    {
      goto LABEL_40;
    }
LABEL_41:
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v33);
  }
LABEL_48:
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x4000000) != 0 )
  {
    LODWORD(v24) = v7;
    LODWORD(v23) = *((_DWORD *)a2 + 2);
    McTemplateK0xqppq_EtwWriteTransfer(v18, v17, v19, *(_QWORD *)a2, v23, *((_QWORD *)a2 + 4), *((_QWORD *)a2 + 2), v24);
  }
  DXGADAPTER_REFERENCE::Assign(v26, 0LL);
  return (unsigned int)v7;
}
