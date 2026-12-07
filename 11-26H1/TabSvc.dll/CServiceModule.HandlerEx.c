/*
 * XREFs of ?HandlerEx@CServiceModule@@QEAAKKKPEAX0@Z
 * Callers:
 *     ?ServiceHandler@CServiceModule@@SAKKKPEAX0@Z
 * Callees:
 *     ?AddScmEvent@CServiceModule@@QEAAJKKKPEAX@Z
 *     ?SetServiceStatusHelper@CServiceModule@@QEAAXK@Z
 *     __security_check_cookie
 *     WPP_SF_s
 *     WPP_SF_sd
 *     WPP_SF_sL
 */

__int64 __fastcall CServiceModule::HandlerEx(CServiceModule *this, int a2, __int64 a3, _DWORD *a4)
{
  int v5; // esi
  struct _GUID *v8; // r10
  int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  _SLIST_ENTRY *v13; // rax
  ULONG UserDataCount[2]; // [rsp+20h] [rbp-98h]
  _DWORD v16[2]; // [rsp+30h] [rbp-88h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-80h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+48h] [rbp-70h] BYREF
  void *v19; // [rsp+58h] [rbp-60h]
  int v20; // [rsp+60h] [rbp-58h]
  int v21; // [rsp+64h] [rbp-54h]
  _DWORD *v22; // [rsp+68h] [rbp-50h]
  __int64 v23; // [rsp+70h] [rbp-48h]

  v5 = a3;
  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
  {
    WPP_SF_s(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      0x5Au,
      (__int64)&WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
      "PENSERVICE_CServiceModule::HandlerEx");
    v8 = WPP_GLOBAL_Control;
  }
  v9 = 0;
  if ( (unsigned int)dword_1800491A8 > 5
    && (qword_1800491B8 & 0x4000000) != 0
    && (qword_1800491C0 & 0x4000000) == qword_1800491C0 )
  {
    v16[0] = a2;
    v22 = v16;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData.Ptr = (ULONGLONG)off_1800491B0;
    v23 = 4LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0x4000000LL;
    UserData.Size = *(unsigned __int16 *)off_1800491B0;
    v19 = &unk_180041C6D;
    UserData.Reserved = 2;
    v20 = 59;
    v21 = 1;
    v16[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwEventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 3u, &UserData);
    v8 = WPP_GLOBAL_Control;
  }
  switch ( a2 )
  {
    case 1:
      if ( v8 != (struct _GUID *)&WPP_GLOBAL_Control && (v8[1].Data4[4] & 0x10) != 0 )
      {
        WPP_SF_s(
          *(_QWORD *)&v8[1].Data1,
          0x5Eu,
          (__int64)&WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
          "PENSERVICE_CServiceModule::HandlerEx");
      }
      CServiceModule::SetServiceStatusHelper(this, 3, a3, (__int64)a4);
      if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
      {
        WPP_SF_s(
          *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
          0x42u,
          (__int64)&WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
          "PENSERVICE_CServiceModule::_StopServiceAsync");
      }
      SetEvent(*((HANDLE *)this + 14));
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control )
      {
        if ( (WPP_GLOBAL_Control[1].Data4[4] & 0x10) == 0 )
        {
          goto LABEL_45;
        }
        WPP_SF_s(
          *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
          0x43u,
          (__int64)&WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
          "PENSERVICE_CServiceModule::_StopServiceAsync");
        goto LABEL_44;
      }
      return 1LL;
    case 2:
      if ( v8 != (struct _GUID *)&WPP_GLOBAL_Control && (v8[1].Data4[4] & 0x10) != 0 )
      {
        WPP_SF_s(
          *(_QWORD *)&v8[1].Data1,
          0x5Cu,
          (__int64)&WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
          "PENSERVICE_CServiceModule::HandlerEx");
      }
      CServiceModule::SetServiceStatusHelper(this, 7, a3, (__int64)a4);
      goto LABEL_44;
    case 3:
      if ( v8 != (struct _GUID *)&WPP_GLOBAL_Control && (v8[1].Data4[4] & 0x10) != 0 )
      {
        WPP_SF_s(
          *(_QWORD *)&v8[1].Data1,
          0x5Du,
          (__int64)&WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
          "PENSERVICE_CServiceModule::HandlerEx");
      }
      CServiceModule::SetServiceStatusHelper(this, 4, a3, (__int64)a4);
      goto LABEL_44;
    case 4:
      if ( v8 != (struct _GUID *)&WPP_GLOBAL_Control && (v8[1].Data4[4] & 0x10) != 0 )
      {
        WPP_SF_s(
          *(_QWORD *)&v8[1].Data1,
          0x5Bu,
          (__int64)&WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
          "PENSERVICE_CServiceModule::HandlerEx");
      }
      CServiceModule::SetServiceStatusHelper(this, *((_DWORD *)this + 9), a3, (__int64)a4);
      goto LABEL_44;
    case 11:
      goto LABEL_37;
    case 13:
      if ( v8 != (struct _GUID *)&WPP_GLOBAL_Control && (v8[1].Data4[4] & 0x10) != 0 )
      {
        UserDataCount[0] = v5;
        WPP_SF_sd(
          *(_QWORD *)&v8[1].Data1,
          0x60u,
          (__int64)&WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
          "PENSERVICE_CServiceModule::HandlerEx",
          *(_QWORD *)UserDataCount);
      }
LABEL_37:
      v13 = (_SLIST_ENTRY *)_aligned_malloc(0x30uLL, 0x10uLL);
      if ( v13 )
      {
        LODWORD(v13[1].Next) = a2;
        HIDWORD(v13[1].Next) = v5;
        *((_DWORD *)&v13[1].Next + 2) = -1;
        v13[2].Next = 0LL;
        InterlockedPushEntrySList((PSLIST_HEADER)this + 39, v13);
        SetEvent(*((HANDLE *)this + 19));
      }
      else
      {
        v9 = -2147024882;
      }
      goto LABEL_40;
    case 14:
      if ( v8 != (struct _GUID *)&WPP_GLOBAL_Control && (v8[1].Data4[4] & 0x10) != 0 )
      {
        UserDataCount[0] = v5;
        WPP_SF_sd(
          *(_QWORD *)&v8[1].Data1,
          0x5Fu,
          (__int64)&WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
          "PENSERVICE_CServiceModule::HandlerEx",
          *(_QWORD *)UserDataCount);
      }
      v9 = CServiceModule::AddScmEvent(this, a2, v5, a4[1], 0LL);
LABEL_40:
      if ( v9 >= 0 )
      {
        goto LABEL_44;
      }
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control )
      {
        if ( (WPP_GLOBAL_Control[1].Data4[4] & 4) != 0 )
        {
          UserDataCount[0] = v9;
          WPP_SF_sL(*(_QWORD *)&WPP_GLOBAL_Control[1].Data1, v10, v11, v12, *(_QWORD *)UserDataCount);
LABEL_44:
          v8 = WPP_GLOBAL_Control;
        }
LABEL_45:
        if ( v8 != (struct _GUID *)&WPP_GLOBAL_Control && (v8[1].Data4[4] & 0x10) != 0 )
        {
          WPP_SF_s(
            *(_QWORD *)&v8[1].Data1,
            0x62u,
            (__int64)&WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
            "PENSERVICE_CServiceModule::HandlerEx");
        }
      }
      return 1LL;
    default:
      goto LABEL_45;
  }
}
