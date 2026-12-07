/*
 * XREFs of ?StartVSync@BLTQUEUE_REMOTE_VSYNC_SOURCE@@UEAAJU_D3DDDI_RATIONAL@@I@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?FindMappingFromGuestId@REMOTEMONITORMAPPING@@QEAAJPEAUPATH_IDENTIFIER_GUEST@1@PEAUPATH_IDENTIFIER_HOST@1@@Z
 *     ?GetAdapter@DXGDODPRESENT@@QEAAPEAVDXGADAPTER@@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?VmBusSendVsyncControl@DXG_GUEST_GLOBAL_VMBUS@@QEAAJU_LUID@@IPEAX_N@Z
 *     _DXGKCALLONEXIT__lambda_f2b9d226f722eaa398f70d82a0c06a55____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT
 *     DXGKCALLONEXIT__lambda_f2b9d226f722eaa398f70d82a0c06a55___
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall BLTQUEUE_REMOTE_VSYNC_SOURCE::StartVSync(
        BLTQUEUE_REMOTE_VSYNC_SOURCE *this,
        struct _D3DDDI_RATIONAL a2,
        unsigned int a3)
{
  __int64 v4; // rsi
  DXGDODPRESENT *v6; // rcx
  struct DXGADAPTER *Adapter; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  struct DXGADAPTER *v10; // rax
  __int64 v11; // rcx
  struct DXGGLOBAL *Global; // rax
  struct DXGADAPTER *v13; // rax
  DXGDODPRESENT *v14; // rcx
  struct DXGADAPTER *v15; // rax
  __int64 v16; // rdx
  DXG_GUEST_GLOBAL_VMBUS *v17; // rcx
  unsigned int v18; // ebx
  struct _LUID v19; // rbx
  unsigned int v20; // r14d
  struct DXGADAPTER *v21; // rax
  __int64 v22; // rdx
  struct _LUID v23; // [rsp+50h] [rbp-19h] BYREF
  unsigned int v24; // [rsp+58h] [rbp-11h]
  __int64 v25; // [rsp+60h] [rbp-9h] BYREF
  int v26; // [rsp+68h] [rbp-1h]
  int v27; // [rsp+6Ch] [rbp+3h]
  _QWORD v28[4]; // [rsp+70h] [rbp+7h] BYREF
  _BYTE v29[32]; // [rsp+90h] [rbp+27h] BYREF
  int MappingFromGuestId; // [rsp+D0h] [rbp+67h] BYREF
  int v31; // [rsp+E8h] [rbp+7Fh] BYREF

  v4 = a3;
  if ( *((_BYTE *)this + 104) )
  {
    return 3221225473LL;
  }
  v6 = (DXGDODPRESENT *)*((_QWORD *)this + 12);
  if ( !v6 )
  {
    ((void (__fastcall *)(_QWORD, _QWORD))WdLogNewEntry5_WdTrace)(0LL, a2);
    WdLogGlobalForLineNumber = 62;
    return 3221225473LL;
  }
  if ( a3 == -1 )
  {
    Adapter = DXGDODPRESENT::GetAdapter(v6);
    WdLogSingleEntry1(3LL, (__int64)Adapter);
    WdLogGlobalForLineNumber = 69;
    return 3221225473LL;
  }
  if ( !*((_BYTE *)DXGGLOBAL::GetGlobal() + 305320) )
  {
    WdLogNewEntry5_WdTrace(v9, v8);
    WdLogGlobalForLineNumber = 76;
    return 3221225473LL;
  }
  MappingFromGuestId = 0;
  v28[1] = &MappingFromGuestId;
  v31 = 3;
  v28[2] = &v31;
  v28[0] = this;
  DXGKCALLONEXIT__lambda_f2b9d226f722eaa398f70d82a0c06a55_((__int64)v29, (__int64)v28);
  v10 = DXGDODPRESENT::GetAdapter(*((DXGDODPRESENT **)this + 12));
  v27 = 0;
  v26 = v4;
  v11 = *(_QWORD *)((char *)v10 + 412);
  v23 = 0LL;
  v24 = 0;
  v25 = v11;
  Global = DXGGLOBAL::GetGlobal();
  MappingFromGuestId = REMOTEMONITORMAPPING::FindMappingFromGuestId(
                         (struct _KTHREAD **)Global + 38159,
                         (struct REMOTEMONITORMAPPING::PATH_IDENTIFIER_GUEST *)&v25,
                         (struct REMOTEMONITORMAPPING::PATH_IDENTIFIER_HOST *)&v23);
  if ( MappingFromGuestId < 0 )
  {
    v13 = DXGDODPRESENT::GetAdapter(*((DXGDODPRESENT **)this + 12));
    WdLogSingleEntry2(2LL, (__int64)v13, v4);
    v14 = (DXGDODPRESENT *)*((_QWORD *)this + 12);
    WdLogGlobalForLineNumber = 97;
    v15 = DXGDODPRESENT::GetAdapter(v14);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to find host mapping for adapter 0x%I64x, target id 0x%I64x",
      (__int64)v15,
      v4,
      0LL,
      0LL,
      0LL);
    v31 = 0;
LABEL_15:
    v18 = MappingFromGuestId;
    goto LABEL_16;
  }
  v17 = (DXG_GUEST_GLOBAL_VMBUS *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 210);
  if ( !v17 )
  {
    WdLogNewEntry5_WdTrace(0LL, v16);
    WdLogGlobalForLineNumber = 107;
    v18 = -1073741823;
    MappingFromGuestId = -1073741823;
    v31 = 1;
LABEL_16:
    DXGKCALLONEXIT__lambda_f2b9d226f722eaa398f70d82a0c06a55____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT((__int64)v29);
    return v18;
  }
  v19 = v23;
  v20 = v24;
  MappingFromGuestId = DXG_GUEST_GLOBAL_VMBUS::VmBusSendVsyncControl(v17, v23, v24, (char *)this + 72, 1);
  if ( MappingFromGuestId < 0 )
  {
    v21 = DXGDODPRESENT::GetAdapter(*((DXGDODPRESENT **)this + 12));
    WdLogSingleEntry3(3LL, (__int64)v21, v4, v22);
    WdLogGlobalForLineNumber = 117;
    v31 = 2;
    goto LABEL_15;
  }
  KeSetTimerEx((PKTIMER)((char *)this + 8), (LARGE_INTEGER)-300000000LL, 0, 0LL);
  *((_BYTE *)this + 104) = 1;
  *(struct _LUID *)((char *)this + 108) = v19;
  *((_DWORD *)this + 29) = v20;
  DXGKCALLONEXIT__lambda_f2b9d226f722eaa398f70d82a0c06a55____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT((__int64)v29);
  return (unsigned int)MappingFromGuestId;
}
