/*
 * XREFs of xxxUserChangeDisplaySettings
 * Callers:
 *     NtUserChangeDisplaySettings
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U1@U1@U1@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@333333333@Z
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U2@U2@U?$_tlgWrapperByVal@$07@@U3@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@44AEBU?$_tlgWrapperByVal@$07@@5AEBU?$_tlgWrapperByVal@$00@@@Z
 *     ??0?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@XZ
 *     ??1?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?Win32AllocPoolWithQuotaZInitImpl@@YAPEAX_K0K@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     ?xxxUserChangeDisplaySettingsInternal@@YAJPEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAUtagDESKTOP@@KPEAXW4_MODE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     DrvDxgkWriteDiagEntry
 *     GreDeleteFastMutex
 *     memmove
 */

__int64 __fastcall xxxUserChangeDisplaySettings(
        _OWORD *a1,
        void *a2,
        struct tagDESKTOP *a3,
        unsigned int a4,
        void *a5,
        enum _MODE a6,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a7)
{
  struct tagDESKTOP *v7; // r15
  struct _UNICODE_STRING *v9; // r14
  ULONG_PTR v10; // rsi
  unsigned __int16 v11; // dx
  __int64 v12; // rdi
  unsigned int v13; // ebx
  struct tagTHREADINFO *BugCheckParameter4; // rax
  struct tagTHREADINFO *v15; // rax
  const void *v16; // rdx
  __int64 v17; // rdi
  struct tagTHREADINFO *v18; // rax
  struct tagTHREADINFO *v19; // rax
  void *v21; // rbx
  unsigned int v22; // r15d
  __int64 v23; // rax
  __int64 v24; // rdi
  int v25; // ecx
  int v26; // eax
  unsigned int v27; // edx
  WCHAR *v28; // rdx
  PWCH Buffer; // r8
  __int64 v30; // rcx
  WCHAR v31; // ax
  WCHAR *v32; // rax
  ULONG64 v33; // rsi
  unsigned int v34; // r8d
  _BOOL8 v35; // rcx
  __int64 v36; // rcx
  __int64 v37; // r9
  unsigned __int16 v38; // [rsp+70h] [rbp-E8h]
  void *v39; // [rsp+78h] [rbp-E0h] BYREF
  char v40[4]; // [rsp+80h] [rbp-D8h] BYREF
  unsigned __int16 v41; // [rsp+84h] [rbp-D4h]
  unsigned int v42; // [rsp+88h] [rbp-D0h] BYREF
  unsigned int v43; // [rsp+8Ch] [rbp-CCh] BYREF
  int v44; // [rsp+90h] [rbp-C8h] BYREF
  _OWORD *v45; // [rsp+98h] [rbp-C0h] BYREF
  ULONG64 v46; // [rsp+A0h] [rbp-B8h] BYREF
  ULONG_PTR v47[2]; // [rsp+A8h] [rbp-B0h] BYREF
  void (__fastcall *v48)(char *); // [rsp+B8h] [rbp-A0h]
  ULONG_PTR BugCheckParameter2[2]; // [rsp+C0h] [rbp-98h] BYREF
  void (__fastcall *v50)(char *); // [rsp+D0h] [rbp-88h]
  int v51; // [rsp+D8h] [rbp-80h] BYREF
  void *v52; // [rsp+E0h] [rbp-78h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v53; // [rsp+E8h] [rbp-70h] BYREF
  struct tagDESKTOP *v54; // [rsp+F0h] [rbp-68h] BYREF
  void *Src[2]; // [rsp+F8h] [rbp-60h]
  GUID ActivityId; // [rsp+108h] [rbp-50h] BYREF

  v42 = a4;
  v7 = a3;
  v54 = a3;
  v45 = a1;
  v39 = a2;
  v52 = a5;
  v53 = a7;
  ActivityId = 0LL;
  v46 = SharedUserData.TickCountQuad * KeQueryTimeIncrement();
  v9 = 0LL;
  v10 = 0LL;
  Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>((__int64)BugCheckParameter2);
  Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>((__int64)v47);
  if ( v45 )
  {
    *(_OWORD *)Src = *a1;
    v12 = LOWORD(Src[0]);
    v9 = (struct _UNICODE_STRING *)Win32AllocPoolWithQuotaZInitImpl(
                                     MmUserProbeAddress,
                                     LOWORD(Src[0]) + 18LL,
                                     1936876615LL);
    v13 = -1;
    if ( !v9 )
    {
      goto LABEL_24;
    }
    if ( v50 != (void (__fastcall *)(char *))-1LL )
    {
      BugCheckParameter4 = PtiCurrent();
      KeBugCheckEx(0x164u, 0x12uLL, (ULONG_PTR)BugCheckParameter2, (ULONG_PTR)v9, (ULONG_PTR)BugCheckParameter4);
    }
    v15 = PtiCurrent();
    BugCheckParameter2[0] = *((_QWORD *)v15 + 48);
    *((_QWORD *)v15 + 48) = BugCheckParameter2;
    BugCheckParameter2[1] = (ULONG_PTR)v9;
    v50 = GreDeleteFastMutex;
    v9->Buffer = &v9[1].Length;
    v9->Length = v12;
    v9->MaximumLength = v12 + 2;
    v11 = 0;
    if ( (_WORD)v12 )
    {
      v16 = Src[1];
      if ( (char *)Src[1] + v12 > (void *)MmUserProbeAddress || (char *)Src[1] + v12 < Src[1] )
      {
        v16 = Src[1];
        LOWORD(v12) = Src[0];
      }
      memmove(v9->Buffer, v16, (unsigned __int16)v12);
      v11 = 0;
    }
    v9->Buffer[(unsigned __int64)(unsigned __int16)v12 >> 1] = 0;
    v7 = v54;
  }
  else
  {
    v13 = -1;
  }
  if ( v39 )
  {
    v41 = v11;
    if ( ((unsigned __int8)v39 & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v38 = *((_WORD *)v39 + 34);
    v17 = *((unsigned __int16 *)v39 + 35);
    v41 = *((_WORD *)v39 + 35);
    if ( (unsigned __int16)(v38 - 188) > 0x20u )
    {
      v13 = -2;
    }
    else
    {
      v10 = Win32AllocPoolWithQuotaZInitImpl(188LL, v17 + 220, 1936876615LL);
      if ( v10 )
      {
        if ( v48 != (void (__fastcall *)(char *))-1LL )
        {
          v18 = PtiCurrent();
          KeBugCheckEx(0x164u, 0x12uLL, (ULONG_PTR)v47, v10, (ULONG_PTR)v18);
        }
        v19 = PtiCurrent();
        v47[0] = *((_QWORD *)v19 + 48);
        *((_QWORD *)v19 + 48) = v47;
        v47[1] = v10;
        v48 = GreDeleteFastMutex;
        if ( (_DWORD)v17 + v38 && ((unsigned __int8)v39 & 3) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
        memmove((void *)v10, v39, v38);
        memmove((void *)(v10 + 220), (char *)v39 + v38, v41);
        *(_WORD *)(v10 + 68) = 220;
        *(_WORD *)(v10 + 70) = v41;
        goto LABEL_25;
      }
    }
LABEL_24:
    Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>((__int64)v47);
    Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>((__int64)BugCheckParameter2);
    return v13;
  }
LABEL_25:
  v21 = v52;
  v22 = xxxUserChangeDisplaySettingsInternal(v9, (struct _devicemodeW *)v10, v7, v42, v52, a6, v53);
  v23 = Win32AllocPoolZInitImpl(256LL, 0x90uLL, 1682142037LL);
  v24 = v23;
  if ( v23 )
  {
    *(_DWORD *)v23 = 4;
    *(_DWORD *)(v23 + 4) = 144;
    *(_DWORD *)(v23 + 40) = 0;
    *(_QWORD *)(v23 + 32) = 0LL;
    *(_QWORD *)(v23 + 8) = 0LL;
    *(_OWORD *)(v23 + 16) = 0LL;
    *(_QWORD *)(v23 + 56) = v46;
    if ( !v39 || (v25 = 1, !v10) )
    {
      v25 = 0;
    }
    *(_DWORD *)(v23 + 140) = v25 | *(_DWORD *)(v23 + 140) & 0xFFFFFFFE;
    if ( !v45 || !v9 || !v9->Length || (v26 = 2, !v9->Buffer) )
    {
      v26 = 0;
    }
    v27 = (v21 == 0LL ? 8 : 0) | (a6 == KernelMode ? 4 : 0) | v26 & 0xFFFFFFF3 | *(_DWORD *)(v24 + 140) & 0xFFFFFFF1;
    *(_DWORD *)(v24 + 140) = v27;
    *(_DWORD *)(v24 + 48) = v42;
    *(_DWORD *)(v24 + 52) = v22;
    if ( (v27 & 2) != 0 )
    {
      v28 = (WCHAR *)(v24 + 108);
      Buffer = v9->Buffer;
      v30 = 16LL;
      do
      {
        if ( v30 == -2147483630 )
        {
          break;
        }
        v31 = *Buffer;
        if ( !*Buffer )
        {
          break;
        }
        ++Buffer;
        *v28++ = v31;
        --v30;
      }
      while ( v30 );
      v32 = v28 - 1;
      if ( v30 )
      {
        v32 = v28;
      }
      *v32 = 0;
      if ( !v30 )
      {
        *(_WORD *)(v24 + 108) = 0;
      }
    }
    if ( (*(_DWORD *)(v24 + 140) & 1) != 0 && *(_WORD *)(v10 + 68) >= 0xB4u )
    {
      *(_DWORD *)(v24 + 64) = *(_DWORD *)(v10 + 72);
      *(_QWORD *)(v24 + 68) = *(_QWORD *)(v10 + 76);
      *(_DWORD *)(v24 + 76) = *(_DWORD *)(v10 + 168);
      *(_DWORD *)(v24 + 80) = *(_DWORD *)(v10 + 172);
      *(_DWORD *)(v24 + 84) = *(_DWORD *)(v10 + 176);
      *(_DWORD *)(v24 + 88) = *(_DWORD *)(v10 + 184);
      *(_DWORD *)(v24 + 92) = *(unsigned __int16 *)(v10 + 70);
      *(_DWORD *)(v24 + 96) = *(_DWORD *)(v10 + 84);
      *(_DWORD *)(v24 + 100) = *(_DWORD *)(v10 + 88);
      *(_DWORD *)(v24 + 104) = *(_DWORD *)(v10 + 180);
    }
    DrvDxgkWriteDiagEntry(v24);
    v33 = SharedUserData.TickCountQuad * KeQueryTimeIncrement();
    EtwActivityIdControl(3u, &ActivityId);
    v34 = dword_1402ADE90;
    if ( (unsigned int)dword_1402ADE90 > 5 && tlgKeywordOn((__int64)&dword_1402ADE90, 0x200000000004LL) )
    {
      v40[0] = a6;
      v45 = (_OWORD *)v33;
      v43 = v22;
      v35 = v39 == 0LL;
      v44 = v39 == 0LL;
      v39 = (void *)(v24 + 108);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>>(
        v35,
        byte_140285AE6,
        &ActivityId,
        0LL,
        (const WCHAR **)&v39,
        (__int64)&v44,
        (__int64)&v42,
        (__int64)&v43,
        (__int64)&v46,
        (__int64)&v45,
        (__int64)v40);
      v34 = dword_1402ADE90;
    }
    if ( (*(_DWORD *)(v24 + 140) & 1) != 0 && v34 > 5 && tlgKeywordOn((__int64)&dword_1402ADE90, 0x200000000004LL) )
    {
      v44 = *(_DWORD *)(v24 + 104);
      v43 = *(_DWORD *)(v24 + 100);
      v42 = *(_DWORD *)(v24 + 96);
      v51 = *(_DWORD *)(v24 + 92);
      LODWORD(v52) = *(_DWORD *)(v24 + 88);
      LODWORD(v53) = *(_DWORD *)(v24 + 84);
      LODWORD(v54) = *(_DWORD *)(v24 + 80);
      LODWORD(v46) = *(_DWORD *)(v24 + 72);
      LODWORD(v45) = *(_DWORD *)(v24 + 68);
      LODWORD(v39) = *(_DWORD *)(v24 + 64);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v36,
        byte_140285A59,
        &ActivityId,
        v37,
        (__int64)&v39,
        (__int64)&v45,
        (__int64)&v46,
        (__int64)&v54,
        (__int64)&v53,
        (__int64)&v52,
        (__int64)&v51,
        (__int64)&v42,
        (__int64)&v43,
        (__int64)&v44);
    }
    GreDeleteFastMutex((char *)v24);
  }
  Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>((__int64)v47);
  Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>((__int64)BugCheckParameter2);
  return v22;
}
