/*
 * XREFs of ?MonitorFrameCreated_@XamlSwitcherTelemetry@@QEAAX_NIIUtagRECT@@I@Z
 * Callers:
 *     ?CreateFrameForMonitor@TaskViewHost@@AEAAJPEAUIImmersiveMonitor@@@Z
 * Callees:
 *     ?Provider@XamlSwitcherLogging@@SAPEBU_tlgProvider_t@@XZ
 *     __security_check_cookie
 */

void __fastcall XamlSwitcherTelemetry::MonitorFrameCreated_(
        XamlSwitcherTelemetry *this,
        unsigned __int8 a2,
        int a3,
        int a4,
        struct tagRECT *a5,
        unsigned int a6)
{
  int v7; // esi
  const struct _tlgProvider_t *v9; // rax
  unsigned int v10; // [rsp+38h] [rbp-D0h] BYREF
  LONG bottom; // [rsp+3Ch] [rbp-CCh] BYREF
  LONG right; // [rsp+40h] [rbp-C8h] BYREF
  LONG top; // [rsp+44h] [rbp-C4h] BYREF
  LONG left; // [rsp+48h] [rbp-C0h] BYREF
  int v15; // [rsp+4Ch] [rbp-BCh] BYREF
  int v16; // [rsp+50h] [rbp-B8h] BYREF
  _DWORD v17[3]; // [rsp+54h] [rbp-B4h] BYREF
  __int64 v18; // [rsp+60h] [rbp-A8h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+68h] [rbp-A0h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+78h] [rbp-90h] BYREF
  void *v21; // [rsp+88h] [rbp-80h]
  int v22; // [rsp+90h] [rbp-78h]
  int v23; // [rsp+94h] [rbp-74h]
  _DWORD *v24; // [rsp+98h] [rbp-70h]
  __int64 v25; // [rsp+A0h] [rbp-68h]
  int *v26; // [rsp+A8h] [rbp-60h]
  __int64 v27; // [rsp+B0h] [rbp-58h]
  int *v28; // [rsp+B8h] [rbp-50h]
  __int64 v29; // [rsp+C0h] [rbp-48h]
  LONG *p_left; // [rsp+C8h] [rbp-40h]
  __int64 v31; // [rsp+D0h] [rbp-38h]
  LONG *p_top; // [rsp+D8h] [rbp-30h]
  __int64 v33; // [rsp+E0h] [rbp-28h]
  LONG *p_right; // [rsp+E8h] [rbp-20h]
  __int64 v35; // [rsp+F0h] [rbp-18h]
  LONG *p_bottom; // [rsp+F8h] [rbp-10h]
  __int64 v37; // [rsp+100h] [rbp-8h]
  unsigned int *v38; // [rsp+108h] [rbp+0h]
  __int64 v39; // [rsp+110h] [rbp+8h]
  __int64 *v40; // [rsp+118h] [rbp+10h]
  __int64 v41; // [rsp+120h] [rbp+18h]

  v7 = a2;
  v9 = XamlSwitcherLogging::Provider((__int64)this);
  if ( *(_DWORD *)v9 > 5u
    && (*((_QWORD *)v9 + 2) & 0x400000000000LL) != 0
    && (*((_QWORD *)v9 + 3) & 0x400000000000LL) == *((_QWORD *)v9 + 3) )
  {
    v10 = a6;
    EventDescriptor.Keyword = 0x400000000000LL;
    bottom = a5->bottom;
    right = a5->right;
    top = a5->top;
    left = a5->left;
    v40 = &v18;
    v38 = &v10;
    p_bottom = &bottom;
    p_right = &right;
    p_top = &top;
    p_left = &left;
    v28 = &v15;
    v26 = &v16;
    v24 = v17;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData.Ptr = *((_QWORD *)v9 + 1);
    v18 = 0x1000000LL;
    v15 = a4;
    v16 = a3;
    v17[0] = v7;
    v41 = 8LL;
    v39 = 4LL;
    v37 = 4LL;
    v35 = 4LL;
    v33 = 4LL;
    v31 = 4LL;
    v29 = 4LL;
    v27 = 4LL;
    v25 = 4LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    UserData.Size = *(unsigned __int16 *)UserData.Ptr;
    v21 = &unk_1808918CD;
    UserData.Reserved = 2;
    v22 = 178;
    v23 = 1;
    v17[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(*((_QWORD *)v9 + 4), &EventDescriptor, 0LL, 0LL, 0xBu, &UserData);
  }
}
