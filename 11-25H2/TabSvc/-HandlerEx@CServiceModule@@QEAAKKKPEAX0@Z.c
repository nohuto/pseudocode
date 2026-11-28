/*
 * XREFs of ?HandlerEx@CServiceModule@@QEAAKKKPEAX0@Z @ 0x1800123C0
 * Callers:
 *     ?ServiceHandler@CServiceModule@@SAKKKPEAX0@Z @ 0x180013B80 (-ServiceHandler@CServiceModule@@SAKKKPEAX0@Z.c)
 * Callees:
 *     ?AddScmEvent@CServiceModule@@QEAAJKKKPEAX@Z @ 0x18000FC60 (-AddScmEvent@CServiceModule@@QEAAJKKKPEAX@Z.c)
 *     ?SetServiceStatusHelper@CServiceModule@@QEAAXK@Z @ 0x18000FCC0 (-SetServiceStatusHelper@CServiceModule@@QEAAXK@Z.c)
 *     WPP_SF_s @ 0x1800314E8 (WPP_SF_s.c)
 *     WPP_SF_sd @ 0x180031548 (WPP_SF_sd.c)
 *     WPP_SF_sL @ 0x1800315C0 (WPP_SF_sL.c)
 *     __security_check_cookie @ 0x180037C10 (__security_check_cookie.c)
 */

__int64 __fastcall CServiceModule::HandlerEx(CServiceModule *this, unsigned int a2, __int64 a3, _DWORD *a4)
{
  unsigned int v5; // ebp
  struct _GUID *v8; // rbx
  int v9; // edi
  int v10; // eax
  int v11; // edx
  int v12; // r8d
  int v13; // r9d
  _SLIST_ENTRY *v14; // rax
  _DWORD v16[2]; // [rsp+30h] [rbp-88h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-80h] BYREF
  void *UserData; // [rsp+48h] [rbp-70h] BYREF
  int v19; // [rsp+50h] [rbp-68h]
  int v20; // [rsp+54h] [rbp-64h]
  void *v21; // [rsp+58h] [rbp-60h]
  int v22; // [rsp+60h] [rbp-58h]
  int v23; // [rsp+64h] [rbp-54h]
  _DWORD *v24; // [rsp+68h] [rbp-50h]
  __int64 v25; // [rsp+70h] [rbp-48h]

  v5 = a3;
  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
  {
    WPP_SF_s(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      90LL,
      &WPP_b66f7e13cbcc3c64681a5610e216c4ad_Traceguids,
      "PENSERVICE_CServiceModule::HandlerEx");
    v8 = WPP_GLOBAL_Control;
  }
  v9 = 0;
  if ( (unsigned int)dword_18004B1C8 > 5
    && (qword_18004B1D8 & 0x4000000) != 0
    && (qword_18004B1E0 & 0x4000000) == qword_18004B1E0 )
  {
    v16[0] = a2;
    v24 = v16;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = off_18004B1D0;
    v25 = 4LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0x4000000LL;
    v19 = *(unsigned __int16 *)off_18004B1D0;
    v21 = &unk_180044300;
    v20 = 2;
    v22 = 59;
    v23 = 1;
    v16[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwEventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&UserData);
    v8 = WPP_GLOBAL_Control;
  }
  switch ( a2 )
  {
    case 1u:
      if ( v8 != (struct _GUID *)&WPP_GLOBAL_Control && (v8[1].Data4[4] & 0x10) != 0 )
        WPP_SF_s(
          *(_QWORD *)&v8[1].Data1,
          94LL,
          &WPP_b66f7e13cbcc3c64681a5610e216c4ad_Traceguids,
          "PENSERVICE_CServiceModule::HandlerEx");
      CServiceModule::SetServiceStatusHelper(this, 3, a3, (__int64)a4);
      if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
        WPP_SF_s(
          *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
          66LL,
          &WPP_b66f7e13cbcc3c64681a5610e216c4ad_Traceguids,
          "PENSERVICE_CServiceModule::_StopServiceAsync");
      SetEvent(*((HANDLE *)this + 14));
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control )
      {
        if ( (WPP_GLOBAL_Control[1].Data4[4] & 0x10) == 0 )
          goto LABEL_45;
        WPP_SF_s(
          *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
          67LL,
          &WPP_b66f7e13cbcc3c64681a5610e216c4ad_Traceguids,
          "PENSERVICE_CServiceModule::_StopServiceAsync");
        goto LABEL_44;
      }
      return 1LL;
    case 2u:
      if ( v8 != (struct _GUID *)&WPP_GLOBAL_Control && (v8[1].Data4[4] & 0x10) != 0 )
        WPP_SF_s(
          *(_QWORD *)&v8[1].Data1,
          92LL,
          &WPP_b66f7e13cbcc3c64681a5610e216c4ad_Traceguids,
          "PENSERVICE_CServiceModule::HandlerEx");
      CServiceModule::SetServiceStatusHelper(this, 7, a3, (__int64)a4);
      goto LABEL_44;
    case 3u:
      if ( v8 != (struct _GUID *)&WPP_GLOBAL_Control && (v8[1].Data4[4] & 0x10) != 0 )
        WPP_SF_s(
          *(_QWORD *)&v8[1].Data1,
          93LL,
          &WPP_b66f7e13cbcc3c64681a5610e216c4ad_Traceguids,
          "PENSERVICE_CServiceModule::HandlerEx");
      CServiceModule::SetServiceStatusHelper(this, 4, a3, (__int64)a4);
      goto LABEL_44;
    case 4u:
      if ( v8 != (struct _GUID *)&WPP_GLOBAL_Control && (v8[1].Data4[4] & 0x10) != 0 )
        WPP_SF_s(
          *(_QWORD *)&v8[1].Data1,
          91LL,
          &WPP_b66f7e13cbcc3c64681a5610e216c4ad_Traceguids,
          "PENSERVICE_CServiceModule::HandlerEx");
      CServiceModule::SetServiceStatusHelper(this, *((_DWORD *)this + 9), a3, (__int64)a4);
      goto LABEL_44;
    case 0xBu:
      goto LABEL_37;
    case 0xDu:
      if ( v8 != (struct _GUID *)&WPP_GLOBAL_Control && (v8[1].Data4[4] & 0x10) != 0 )
      {
        WPP_SF_sd(
          *(_QWORD *)&v8[1].Data1,
          96,
          (unsigned int)&WPP_b66f7e13cbcc3c64681a5610e216c4ad_Traceguids,
          (unsigned int)"PENSERVICE_CServiceModule::HandlerEx",
          v5);
        v8 = WPP_GLOBAL_Control;
      }
LABEL_37:
      v14 = (_SLIST_ENTRY *)_aligned_malloc(0x30uLL, 0x10uLL);
      if ( v14 )
      {
        LODWORD(v14[1].Next) = a2;
        HIDWORD(v14[1].Next) = v5;
        *((_DWORD *)&v14[1].Next + 2) = -1;
        v14[2].Next = 0LL;
        InterlockedPushEntrySList((PSLIST_HEADER)this + 39, v14);
        SetEvent(*((HANDLE *)this + 19));
        v8 = WPP_GLOBAL_Control;
      }
      else
      {
        v9 = -2147024882;
      }
      goto LABEL_40;
    case 0xEu:
      if ( v8 != (struct _GUID *)&WPP_GLOBAL_Control && (v8[1].Data4[4] & 0x10) != 0 )
        WPP_SF_sd(
          *(_QWORD *)&v8[1].Data1,
          95,
          (unsigned int)&WPP_b66f7e13cbcc3c64681a5610e216c4ad_Traceguids,
          (unsigned int)"PENSERVICE_CServiceModule::HandlerEx",
          v5);
      v10 = CServiceModule::AddScmEvent(this, a2, v5, a4[1], 0LL);
      v8 = WPP_GLOBAL_Control;
      v9 = v10;
LABEL_40:
      if ( v9 >= 0 )
        goto LABEL_45;
      if ( v8 != (struct _GUID *)&WPP_GLOBAL_Control )
      {
        if ( (v8[1].Data4[4] & 4) != 0 )
        {
          WPP_SF_sL(*(_QWORD *)&v8[1].Data1, v11, v12, v13, v9);
LABEL_44:
          v8 = WPP_GLOBAL_Control;
        }
LABEL_45:
        if ( v8 != (struct _GUID *)&WPP_GLOBAL_Control && (v8[1].Data4[4] & 0x10) != 0 )
          WPP_SF_s(
            *(_QWORD *)&v8[1].Data1,
            98LL,
            &WPP_b66f7e13cbcc3c64681a5610e216c4ad_Traceguids,
            "PENSERVICE_CServiceModule::HandlerEx");
      }
      return 1LL;
    default:
      goto LABEL_45;
  }
}
