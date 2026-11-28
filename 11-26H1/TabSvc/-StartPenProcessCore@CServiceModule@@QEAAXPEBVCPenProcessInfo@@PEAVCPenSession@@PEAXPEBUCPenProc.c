/*
 * XREFs of ?StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProcessStartInfo@@@Z @ 0x180012850
 * Callers:
 *     ?StartPenProcessAsSystem@CServiceModule@@UEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProcessStartInfo@@@Z @ 0x180025850 (-StartPenProcessAsSystem@CServiceModule@@UEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProc.c)
 *     ?StartPenProcessAsUser@CServiceModule@@UEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProcessStartInfo@@@Z @ 0x180025B30 (-StartPenProcessAsUser@CServiceModule@@UEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProces.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z @ 0x180001008 (--$Write@U-$_tlgWrapSz@D@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     ?Init@CPenProcess@@QEAAHPEBVCPenProcessInfo@@PEAVCPenSession@@@Z @ 0x18000EA80 (-Init@CPenProcess@@QEAAHPEBVCPenProcessInfo@@PEAVCPenSession@@@Z.c)
 *     ?Release@CPenProcess@@QEAAKXZ @ 0x180011678 (-Release@CPenProcess@@QEAAKXZ.c)
 *     ?EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z @ 0x180012E10 (-EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z.c)
 *     __security_check_cookie @ 0x180015A10 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180015A34 (--3@YAXPEAX_K@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18001602C (--_U@YAPEAX_K@Z.c)
 *     ?_IsTabtipTypeEnabledForSession@CServiceModule@@IEBA_NPEAVCPenSession@@W4Id@@@Z @ 0x180028398 (-_IsTabtipTypeEnabledForSession@CServiceModule@@IEBA_NPEAVCPenSession@@W4Id@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@details@wil@@QEAA_NXZ @ 0x18002AFDC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@detail_ea_18002AFDC.c)
 *     WPP_SF_s @ 0x18002FB14 (WPP_SF_s.c)
 *     memcpy_0 @ 0x1800369CC (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180038010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CServiceModule::StartPenProcessCore(
        CServiceModule *this,
        const struct CPenProcessInfo *a2,
        struct CPenSession *a3,
        const unsigned __int16 *a4,
        const struct CPenProcessStartInfo *a5)
{
  const char *v5; // rbx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // r8
  bool v12; // zf
  struct _GUID *v13; // rcx
  struct _GUID *v14; // rcx
  unsigned int v15; // ecx
  __int64 v16; // rbx
  __int64 v17; // rax
  CPenProcess *v18; // rax
  CPenProcess *v19; // rsi
  __int64 v20; // rax
  unsigned int (__fastcall *v21)(CPenProcess *); // rax
  int v22; // edx
  const WCHAR *v23; // rax
  __int64 v24; // rdi
  int v25; // edi
  char *v26; // r14
  unsigned int v27; // eax
  unsigned int v28; // r15d
  unsigned int v29; // eax
  unsigned int v30; // eax
  unsigned int v31; // r13d
  void *v32; // rax
  size_t v33; // r8
  void *v34; // rbx
  unsigned __int64 v35; // rdx
  const char *v36; // [rsp+30h] [rbp-81h] BYREF
  int v37; // [rsp+38h] [rbp-79h] BYREF
  HANDLE hObject; // [rsp+40h] [rbp-71h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp-69h] BYREF
  void *UserData; // [rsp+60h] [rbp-51h] BYREF
  int v41; // [rsp+68h] [rbp-49h]
  int v42; // [rsp+6Ch] [rbp-45h]
  void *v43; // [rsp+70h] [rbp-41h]
  int v44; // [rsp+78h] [rbp-39h]
  int v45; // [rsp+7Ch] [rbp-35h]
  const WCHAR *v46; // [rsp+80h] [rbp-31h]
  int v47; // [rsp+88h] [rbp-29h]
  int v48; // [rsp+8Ch] [rbp-25h]
  int *v49; // [rsp+90h] [rbp-21h]
  __int64 v50; // [rsp+98h] [rbp-19h]
  const char *v51; // [rsp+A0h] [rbp-11h]
  __int64 v52; // [rsp+A8h] [rbp-9h]

  v5 = (const char *)a4;
  v36 = (const char *)a4;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
  {
    v11 = *((unsigned int *)a2 + 2);
    if ( (_DWORD)v11 && (unsigned int)(v11 - 1) > 1 )
      v12 = *((_DWORD *)a2 + 3) == 0;
    else
      v12 = (unsigned __int8)CServiceModule::_IsTabtipTypeEnabledForSession(this, a3) == 0;
    if ( v12 && !*((_DWORD *)a5 + 2) )
    {
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
        WPP_SF_s(
          *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
          32LL,
          &WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
          "PENSERVICE_CServiceModule::StartPenProcessCore");
      if ( (unsigned int)dword_1800491A8 > 5
        && (qword_1800491B8 & 0x4000000) != 0
        && (qword_1800491C0 & 0x4000000) == qword_1800491C0 )
      {
        v36 = "Pen process has been disabled.";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
          (__int64)v13,
          byte_180041D00,
          v11,
          v10,
          (const unsigned __int16 **)&v36);
      }
      return;
    }
  }
  else if ( !*((_DWORD *)a2 + 3) && !*((_DWORD *)a5 + 2) && !*((_BYTE *)a3 + 17) )
  {
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
      WPP_SF_s(
        *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
        33LL,
        &WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
        "PENSERVICE_CServiceModule::StartPenProcessCore");
    if ( (unsigned int)dword_1800491A8 > 5
      && (qword_1800491B8 & 0x4000000) != 0
      && (qword_1800491C0 & 0x4000000) == qword_1800491C0 )
    {
      v36 = "Pen process has been disabled.";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
        (__int64)v14,
        byte_1800412EF,
        v9,
        v10,
        (const unsigned __int16 **)&v36);
    }
    return;
  }
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl)
    && !*((_DWORD *)a5 + 4)
    || (v15 = 0, !*((_DWORD *)this + 99)) )
  {
LABEL_33:
    v17 = *(_QWORD *)a2;
    hObject = 0LL;
    if ( !(*(unsigned int (__fastcall **)(const struct CPenProcessInfo *, const char *, HANDLE *))(v17 + 72))(
            a2,
            v5,
            &hObject)
      || (v18 = (CPenProcess *)(*(__int64 (__fastcall **)(CServiceModule *))(*(_QWORD *)this + 88LL))(this),
          (v19 = v18) == 0LL) )
    {
LABEL_66:
      if ( hObject != v5 && hObject )
        CloseHandle(hObject);
      return;
    }
    if ( (unsigned int)CPenProcess::Init(v18, a2, a3) )
    {
      if ( (*(unsigned int (__fastcall **)(CPenProcess *, HANDLE, __int64, _QWORD))(*(_QWORD *)v19 + 80LL))(
             v19,
             hObject,
             (__int64)v19 + 1128,
             *(unsigned int *)a5) )
      {
        v20 = *(_QWORD *)v19;
        *((_OWORD *)v19 + 1) = *(_OWORD *)a5;
        v21 = *(unsigned int (__fastcall **)(CPenProcess *))(v20 + 8);
        *((_QWORD *)v19 + 4) = *((_QWORD *)a5 + 2);
        if ( v21(v19) )
        {
          if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl)
            && !*((_DWORD *)a5 + 4) )
          {
            CPenProcess::Release(v19);
            goto LABEL_66;
          }
          v26 = (char *)this + 304;
          v27 = *((_DWORD *)v26 + 23);
          v28 = v27 + 1;
          if ( v27 + 1 >= v27 )
          {
            v29 = *((_DWORD *)v26 + 22);
            if ( v29 >= v28 )
            {
LABEL_63:
              *((_DWORD *)v26 + 23) = v28;
              *(_QWORD *)(*((_QWORD *)v26 + 10) + 8LL * (v28 - 1)) = v19;
              goto LABEL_66;
            }
            if ( v29 < 0x7FFFFFFF )
            {
              v30 = 2 * v29;
              v31 = v28;
              if ( v30 > v28 )
                v31 = v30;
              if ( *((char **)v26 + 10) == v26 )
              {
                v32 = operator new[](saturated_mul(v31, 8uLL));
                v33 = 8LL * *((unsigned int *)v26 + 22);
                *((_QWORD *)v26 + 10) = v32;
                memcpy_0(v32, v26, v33);
              }
              else
              {
                v34 = operator new[](saturated_mul(v31, 8uLL));
                memcpy_0(v34, *((const void **)v26 + 10), 8LL * *((unsigned int *)v26 + 22));
                operator delete(*((void **)v26 + 10), v35);
                *((_QWORD *)v26 + 10) = v34;
                v5 = v36;
              }
              *((_DWORD *)v26 + 22) = v31;
              goto LABEL_63;
            }
          }
        }
      }
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v19 + 288, 0xFFFFFFFF) == 1 )
      (**(void (__fastcall ***)(CPenProcess *, __int64))v19)(v19, 1LL);
    goto LABEL_66;
  }
  while ( 1 )
  {
    v16 = *(_QWORD *)(*((_QWORD *)this + 48) + 8LL * v15);
    if ( v16 )
    {
      if ( *(_DWORD *)(v16 + 40) == *((_DWORD *)a3 + 3) && *(const struct CPenProcessInfo **)(v16 + 8) == a2 )
        break;
    }
    if ( ++v15 >= *((_DWORD *)this + 99) )
    {
      v5 = v36;
      goto LABEL_33;
    }
  }
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
    WPP_SF_s(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      34LL,
      &WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
      "PENSERVICE_CServiceModule::StartPenProcessCore");
  v22 = *(_DWORD *)(v16 + 1092);
  if ( (unsigned int)dword_1800491A8 > 5
    && (qword_1800491B8 & 0x4000000) != 0
    && (qword_1800491C0 & 0x4000000) == qword_1800491C0 )
  {
    v23 = (const WCHAR *)*((_QWORD *)a2 + 68);
    v51 = "Process already exists";
    v49 = &v37;
    v37 = v22;
    v52 = 23LL;
    v50 = 4LL;
    if ( v23 )
    {
      v24 = -1LL;
      do
        v12 = v23[++v24] == 0;
      while ( !v12 );
      v25 = 2 * v24 + 2;
    }
    else
    {
      v23 = &Data;
      v25 = 2;
    }
    v46 = v23;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = off_1800491B0;
    v47 = v25;
    v48 = 0;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0x4000000LL;
    v41 = *(unsigned __int16 *)off_1800491B0;
    v43 = &unk_180042023;
    v42 = 2;
    v44 = 78;
    v45 = 1;
    LODWORD(v36) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwEventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  CPenProcess::EnsureRunning((CPenProcess *)v16, a5, 1, *((_DWORD *)a5 + 5));
}
