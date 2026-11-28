/*
 * XREFs of QueryFunctionPdoID @ 0x14002E0E4
 * Callers:
 *     DispatchPdoPnp @ 0x140010F30 (DispatchPdoPnp.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x140001838 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_q @ 0x140003A78 (WPP_RECORDER_SF_q.c)
 *     WStrLen @ 0x14000B4C8 (WStrLen.c)
 *     RtlStringCchCopyExW @ 0x14000B7C0 (RtlStringCchCopyExW.c)
 *     RtlStringCchPrintfW @ 0x14000B8C4 (RtlStringCchPrintfW.c)
 *     RtlStringCopyWorkerW @ 0x14000CBE8 (RtlStringCopyWorkerW.c)
 *     MemDup @ 0x14000D6DC (MemDup.c)
 *     CheckIppUsbAltIndex @ 0x14000DBE4 (CheckIppUsbAltIndex.c)
 *     GetControllerSuffix @ 0x1400101E4 (GetControllerSuffix.c)
 *     AppendPdoIdsReverse @ 0x140012DBC (AppendPdoIdsReverse.c)
 *     Feature_WinUsb_Print__private_IsEnabledDeviceUsageNoInline @ 0x140012F80 (Feature_WinUsb_Print__private_IsEnabledDeviceUsageNoInline.c)
 *     RtlStringCbLengthW @ 0x140012FD4 (RtlStringCbLengthW.c)
 *     RtlUnicodeStringPrintf @ 0x140013108 (RtlUnicodeStringPrintf.c)
 *     WPP_RECORDER_SF_sd @ 0x1400131A8 (WPP_RECORDER_SF_sd.c)
 *     WPP_RECORDER_SF_sq @ 0x1400132F0 (WPP_RECORDER_SF_sq.c)
 *     IsProtectedPrintEnabled @ 0x140013D44 (IsProtectedPrintEnabled.c)
 *     memmove @ 0x1400150C0 (memmove.c)
 *     FindMidiInterfaceDescriptor @ 0x140022008 (FindMidiInterfaceDescriptor.c)
 *     AppendPdoIds @ 0x140022CC8 (AppendPdoIds.c)
 *     IsMSOSCompatibleIDFlagSet @ 0x140023024 (IsMSOSCompatibleIDFlagSet.c)
 *     PrependMSOSCompatibleIDs @ 0x1400230F0 (PrependMSOSCompatibleIDs.c)
 *     CallDriverSync @ 0x140028644 (CallDriverSync.c)
 *     AppendInterfaceNumber @ 0x14002B738 (AppendInterfaceNumber.c)
 *     BuildCompatibleIDs @ 0x14002BCB0 (BuildCompatibleIDs.c)
 *     GetFunctionMSOSCompatibleIDs @ 0x14002CE5C (GetFunctionMSOSCompatibleIDs.c)
 */

__int64 __fastcall QueryFunctionPdoID(__int64 a1, __int64 a2)
{
  int v2; // r12d
  __int64 v3; // rax
  __int64 v4; // r14
  int v7; // esi
  unsigned int v8; // edi
  _BYTE *v9; // rax
  __int64 v10; // rcx
  int v11; // edx
  int v12; // edx
  int v13; // edx
  wchar_t *v14; // rsi
  char v15; // r12
  __int64 v16; // rdi
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rcx
  void *v20; // rax
  const char *v21; // rcx
  const char *v22; // rax
  char *v23; // r12
  PUSB_INTERFACE_DESCRIPTOR v24; // r13
  __int64 v25; // r8
  LONG v26; // eax
  PUSB_INTERFACE_DESCRIPTOR v27; // rax
  size_t v28; // rax
  PUSB_INTERFACE_DESCRIPTOR MidiInterfaceDescriptor; // rax
  size_t v30; // rdx
  unsigned __int8 *v31; // r8
  unsigned __int8 bInterfaceClass; // r10
  unsigned __int8 bInterfaceSubClass; // al
  unsigned __int8 bInterfaceProtocol; // r9
  unsigned __int16 bInterfaceNumber; // r11
  __int16 v36; // ax
  unsigned int v37; // r12d
  __int64 v38; // rcx
  _WORD *v39; // rdi
  _WORD *v40; // rax
  void *v41; // rcx
  __int64 v42; // rcx
  void *v43; // rax
  void *v44; // rdi
  unsigned __int16 v45; // r9
  unsigned __int16 v46; // r9
  void *v47; // rdi
  _WORD *v48; // rax
  _WORD *v49; // rbx
  size_t v50; // rdx
  const wchar_t *v51; // rcx
  unsigned int v52; // r12d
  wchar_t *v53; // rax
  wchar_t *v54; // rdi
  size_t v55; // rdx
  _WORD *v56; // rax
  unsigned int v57; // r12d
  unsigned int v58; // ecx
  wchar_t *Pool2; // rax
  wchar_t *v60; // r14
  PVOID v61; // rcx
  PVOID v62; // r12
  void *appended; // rax
  size_t *InterfaceClass; // [rsp+20h] [rbp-69h]
  ULONG InterfaceSubClass; // [rsp+28h] [rbp-61h]
  NTSTRSAFE_PWSTR ppszDestEnd; // [rsp+70h] [rbp-19h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+78h] [rbp-11h] BYREF
  PVOID v69[11]; // [rsp+88h] [rbp-1h] BYREF
  size_t pcbLength; // [rsp+F0h] [rbp+67h] BYREF
  size_t v71; // [rsp+F8h] [rbp+6Fh] BYREF
  int v72; // [rsp+100h] [rbp+77h]
  PVOID P; // [rsp+108h] [rbp+7Fh]

  v3 = *(_QWORD *)(a1 + 232);
  v4 = *(_QWORD *)(a1 + 240);
  LOBYTE(v2) = 0;
  ppszDestEnd = 0LL;
  LODWORD(pcbLength) = v2;
  v7 = 1;
  v8 = -1073741823;
  if ( *(_BYTE *)(v3 + 1372) )
  {
    v9 = *(_BYTE **)(v4 + 16);
    if ( v9 )
    {
      if ( v9[4] == 1 && !v9[5] )
      {
        LOBYTE(v2) = v9[6] == 32;
        LODWORD(pcbLength) = (unsigned __int8)v2;
      }
    }
  }
  v10 = *(_QWORD *)(a2 + 184);
  v11 = *(_DWORD *)(v10 + 8);
  if ( !v11 )
  {
    *(_QWORD *)(a2 + 56) = 0LL;
    if ( !*(_QWORD *)(v4 + 32) || (*(_DWORD *)(v4 + 80) & 1) != 0 )
    {
      *(_OWORD *)(v10 - 72) = *(_OWORD *)v10;
      *(_OWORD *)(v10 - 56) = *(_OWORD *)(v10 + 16);
      *(_OWORD *)(v10 - 40) = *(_OWORD *)(v10 + 32);
      *(_QWORD *)(v10 - 24) = *(_QWORD *)(v10 + 48);
      *(_BYTE *)(v10 - 69) = 0;
      v8 = CallDriverSync(
             *(PDEVICE_OBJECT *)(*(_QWORD *)(a1 + 232) + 32LL),
             (PIRP)a2,
             0,
             *(_DEVICE_OBJECT **)(a1 + 224));
      if ( (v8 & 0x80000000) == 0 )
      {
        v56 = *(_WORD **)(a2 + 56);
        P = v56;
        if ( v56 )
        {
          v57 = 256;
          v72 = WStrLen(v56);
          v58 = v72 + 2;
          if ( ExDefaultNonPagedPoolType == 1 )
            v57 = 64;
          LODWORD(v71) = v72 + 2;
          *(_QWORD *)&DestinationString.Length = v58;
          v69[0] = (PVOID)(2LL * v58);
          Pool2 = (wchar_t *)ExAllocatePool2(v57, v69[0], 1130525525LL);
          v60 = Pool2;
          if ( Pool2 )
          {
            v62 = P;
            RtlStringCchCopyExW(
              Pool2,
              *(size_t *)&DestinationString.Length,
              (NTSTRSAFE_PCWSTR)P,
              &ppszDestEnd,
              InterfaceClass,
              InterfaceSubClass);
            if ( ppszDestEnd + 1 < (wchar_t *)((char *)v60 + (unsigned __int64)v69[0]) )
            {
              ppszDestEnd[1] = 0;
            }
            else
            {
              v60[(unsigned int)(v71 - 1)] = 0;
              v60[v72] = 0;
            }
            if ( !(_BYTE)pcbLength )
              v7 = *(_BYTE *)(a1 + 304) != 0 ? 2 : 0;
            appended = AppendInterfaceNumber(v60, *(_DWORD *)(a1 + 8), v7);
            if ( appended )
              *(_QWORD *)(a2 + 56) = appended;
            else
              v8 = -1073741668;
            ExFreePoolWithTag(v60, 0x43627355u);
            v61 = v62;
          }
          else
          {
            v61 = P;
            v8 = -1073741670;
          }
          ExFreePoolWithTag(v61, 0);
        }
      }
      return v8;
    }
    v50 = *(unsigned __int16 *)(v4 + 24);
    v51 = *(const wchar_t **)(v4 + 32);
    pcbLength = 0LL;
    v8 = RtlStringCbLengthW(v51, v50, &pcbLength);
    if ( (v8 & 0xC0000000) == 0xC0000000 || !pcbLength )
      return v8;
    v52 = 256;
    if ( ExDefaultNonPagedPoolType == 1 )
      v52 = 64;
    v53 = (wchar_t *)ExAllocatePool2(v52, pcbLength + 4, 1130525525LL);
    v54 = v53;
    if ( v53 )
    {
      v55 = (pcbLength + 2) >> 1;
      if ( v55 )
      {
        if ( v55 > 0x7FFFFFFF )
          *v53 = 0;
        else
          RtlStringCopyWorkerW(v53, v55, 0LL, *(STRSAFE_PCNZWCH *)(v4 + 32), (size_t)InterfaceClass);
      }
      *(_QWORD *)(a2 + 56) = v54;
      v8 = 0;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return v8;
      v45 = 22;
LABEL_93:
      WPP_RECORDER_SF_q(
        *(_QWORD *)(a1 + 392),
        4u,
        2u,
        v45,
        (__int64)&WPP_b20cbc26a5c839a05a2c53d5dbd3912e_Traceguids,
        *(_QWORD *)(a1 + 224));
      return v8;
    }
    v8 = -1073741670;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return v8;
    v46 = 23;
LABEL_96:
    WPP_RECORDER_SF_d(
      *(_QWORD *)(a1 + 392),
      2u,
      8u,
      v46,
      (__int64)&WPP_b20cbc26a5c839a05a2c53d5dbd3912e_Traceguids,
      -1073741670);
    return v8;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    if ( !*(_QWORD *)(v4 + 32) || (*(_DWORD *)(v4 + 80) & 1) != 0 )
    {
      *(_OWORD *)(v10 - 72) = *(_OWORD *)v10;
      *(_OWORD *)(v10 - 56) = *(_OWORD *)(v10 + 16);
      *(_OWORD *)(v10 - 40) = *(_OWORD *)(v10 + 32);
      *(_QWORD *)(v10 - 24) = *(_QWORD *)(v10 + 48);
      *(_BYTE *)(v10 - 69) = 0;
      v8 = CallDriverSync(
             *(PDEVICE_OBJECT *)(*(_QWORD *)(a1 + 232) + 32LL),
             (PIRP)a2,
             0,
             *(_DEVICE_OBJECT **)(a1 + 224));
      if ( (v8 & 0x80000000) == 0 )
      {
        v47 = *(void **)(a2 + 56);
        if ( !(_BYTE)v2 )
          v7 = *(_BYTE *)(a1 + 304) != 0 ? 2 : 0;
        v48 = AppendInterfaceNumber(*(wchar_t **)(a2 + 56), *(_DWORD *)(a1 + 8), v7);
        v49 = v48;
        if ( *(_QWORD *)(v4 + 32) && v48 )
        {
          ExFreePoolWithTag(v47, 0);
          v47 = v49;
          v49 = AppendPdoIds(v49, (const void **)(v4 + 24));
        }
        ExFreePoolWithTag(v47, 0);
        if ( v49 )
        {
          *(_QWORD *)(a2 + 56) = v49;
          return 0;
        }
        else
        {
          *(_QWORD *)(a2 + 56) = 0LL;
          return (unsigned int)-1073741823;
        }
      }
      return v8;
    }
    v42 = 256LL;
    if ( ExDefaultNonPagedPoolType == 1 )
      v42 = 64LL;
    v43 = (void *)ExAllocatePool2(v42, *(unsigned __int16 *)(v4 + 24) + 2LL, 1130525525LL);
    v44 = v43;
    if ( v43 )
    {
      memmove(v43, *(const void **)(v4 + 32), *(unsigned __int16 *)(v4 + 24));
      *(_QWORD *)(a2 + 56) = v44;
      v8 = 0;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return v8;
      v45 = 20;
      goto LABEL_93;
    }
    *(_QWORD *)(a2 + 56) = 0LL;
    v8 = -1073741670;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return v8;
    v46 = 21;
    goto LABEL_96;
  }
  v13 = v12 - 1;
  if ( v13 )
  {
    if ( v13 == 1 )
    {
      v14 = (wchar_t *)MemDup(L"0000", 0xAuLL);
      if ( v14 )
      {
        RtlStringCchPrintfW(v14, 5uLL, L"%04x", *(_DWORD *)(a1 + 8) + (*(_BYTE *)(a1 + 303) != 0 ? 0xC000 : 0));
        v8 = 0;
      }
      else
      {
        v8 = -1073741670;
        v14 = 0LL;
      }
      *(_QWORD *)(a2 + 56) = v14;
    }
    else
    {
      return *(unsigned int *)(a2 + 48);
    }
    return v8;
  }
  LODWORD(P) = 0;
  if ( !*(_QWORD *)(v4 + 48) || (*(_DWORD *)(v4 + 80) & 1) != 0 )
  {
    v23 = 0LL;
    v24 = ***(PUSB_INTERFACE_DESCRIPTOR ***)(v4 + 8);
    if ( !v24 )
    {
      v8 = -1073741670;
      *(_QWORD *)(a2 + 56) = 0LL;
      return v8;
    }
    pcbLength = 0LL;
    v71 = 0LL;
    GetFunctionMSOSCompatibleIDs(a1, &pcbLength, &v71);
    v26 = *(unsigned __int8 *)(a1 + 305);
    if ( (_BYTE)v26 )
    {
      v27 = USBD_ParseConfigurationDescriptorEx(
              *(PUSB_CONFIGURATION_DESCRIPTOR *)(*(_QWORD *)(a1 + 232) + 48LL),
              v24,
              v24->bInterfaceNumber,
              v26,
              -1,
              -1,
              -1);
      v24 = v27;
      if ( v27->bInterfaceClass == 7 && v27->bInterfaceSubClass == 1 && v27->bInterfaceProtocol == 4 )
      {
        if ( (unsigned int)Feature_WinUsb_Print__private_IsEnabledDeviceUsageNoInline() && *(_BYTE *)(a1 + 408) )
        {
          v23 = aWinusb;
LABEL_41:
          v28 = 0LL;
          goto LABEL_55;
        }
        if ( IsProtectedPrintEnabled() )
        {
          v28 = 0LL;
          *(_BYTE *)(a1 + 304) = 1;
          goto LABEL_55;
        }
        if ( CheckIppUsbAltIndex(
               *(_WORD *)(*(_QWORD *)(a1 + 232) + 104LL),
               *(_WORD *)(*(_QWORD *)(a1 + 232) + 106LL),
               v24->bInterfaceNumber) )
        {
          *(_BYTE *)(a1 + 304) = 1;
          goto LABEL_41;
        }
        v23 = (char *)pcbLength;
        if ( !pcbLength )
          goto LABEL_41;
        v24 = USBD_ParseConfigurationDescriptorEx(
                *(PUSB_CONFIGURATION_DESCRIPTOR *)(*(_QWORD *)(a1 + 232) + 48LL),
                ***(PVOID ***)(v4 + 8),
                v24->bInterfaceNumber,
                0,
                -1,
                -1,
                -1);
LABEL_54:
        v28 = v71;
LABEL_55:
        pcbLength = v28;
        if ( (unsigned int)Feature_WinUsb_Print__private_IsEnabledDeviceUsageNoInline()
          && v24->bInterfaceClass == 7
          && *(_BYTE *)(a1 + 408) )
        {
          v23 = aWinusb;
          v30 = 0LL;
        }
        else
        {
          v30 = pcbLength;
        }
        v31 = *(unsigned __int8 **)(v4 + 16);
        bInterfaceClass = v24->bInterfaceClass;
        bInterfaceSubClass = v24->bInterfaceSubClass;
        bInterfaceProtocol = v24->bInterfaceProtocol;
        LOBYTE(v71) = bInterfaceClass;
        LOBYTE(pcbLength) = bInterfaceSubClass;
        LOBYTE(v72) = bInterfaceProtocol;
        if ( v31 )
        {
          if ( (_DWORD)P
            && (bInterfaceNumber = v24->bInterfaceNumber,
                v36 = v31[2],
                (unsigned __int8)bInterfaceNumber >= (unsigned __int8)v36)
            && bInterfaceNumber < (unsigned __int16)(v36 + v31[3]) )
          {
            bInterfaceSubClass = pcbLength;
          }
          else
          {
            bInterfaceClass = v31[4];
            bInterfaceSubClass = v31[5];
            bInterfaceProtocol = v31[6];
            LOBYTE(v71) = bInterfaceClass;
            LOBYTE(pcbLength) = bInterfaceSubClass;
            LOBYTE(v72) = bInterfaceProtocol;
          }
        }
        LOBYTE(InterfaceSubClass) = bInterfaceProtocol;
        LOBYTE(InterfaceClass) = bInterfaceSubClass;
        P = (PVOID)BuildCompatibleIDs(
                     (__int64)v23,
                     v30,
                     *(_WORD *)(*(_QWORD *)(a1 + 232) + 104LL),
                     bInterfaceClass,
                     (wchar_t)InterfaceClass,
                     InterfaceSubClass);
        v37 = 256;
        v38 = 256LL;
        if ( ExDefaultNonPagedPoolType == 1 )
          v38 = 64LL;
        v69[0] = (PVOID)0x100000;
        DestinationString = 0LL;
        v69[1] = (PVOID)ExAllocatePool2(v38, 16LL, 1130525525LL);
        if ( v69[1] )
        {
          if ( (_BYTE)v71 != 1 || (v72 & 0xDF) != 0 || !GetControllerSuffix(v69, a1) )
            goto LABEL_77;
          if ( ExDefaultNonPagedPoolType == 1 )
            v37 = 64;
          DestinationString.MaximumLength = 192;
          DestinationString.Buffer = (wchar_t *)ExAllocatePool2(v37, 192LL, 1130525525LL);
          if ( v69[1]
            && RtlUnicodeStringPrintf(
                 &DestinationString,
                 L"USB\\Class_%02X&Subclass_%02X&Prot_%02X&%wZ%cUSB\\Class_%02X&Subclass_%02X&%wZ%cUSB\\Class_%02X&%wZ",
                 1LL) >= 0 )
          {
            v39 = AppendPdoIdsReverse(P, (const void **)&DestinationString);
            ExFreePoolWithTag(P, 0x43627355u);
          }
          else
          {
LABEL_77:
            v39 = P;
          }
          if ( DestinationString.Buffer )
            ExFreePoolWithTag(DestinationString.Buffer, 0x43627355u);
          if ( v69[1] )
            ExFreePoolWithTag(v69[1], 0x43627355u);
          if ( *(_QWORD *)(v4 + 48) && v39 )
          {
            v40 = AppendPdoIds(v39, (const void **)(v4 + 40));
            v41 = v39;
            v39 = v40;
            ExFreePoolWithTag(v41, 0x43627355u);
          }
          *(_QWORD *)(a2 + 56) = v39;
          return v39 == 0LL ? 0xC000009A : 0;
        }
        return v8;
      }
    }
    else if ( v24->bInterfaceClass == 1 )
    {
      MidiInterfaceDescriptor = FindMidiInterfaceDescriptor(
                                  *(struct _USB_CONFIGURATION_DESCRIPTOR **)(*(_QWORD *)(a1 + 232) + 48LL),
                                  ***(void ****)(v4 + 8),
                                  v25,
                                  *(_QWORD *)(a1 + 392));
      if ( MidiInterfaceDescriptor )
      {
        v24 = MidiInterfaceDescriptor;
        LODWORD(P) = 1;
      }
    }
    v23 = (char *)pcbLength;
    goto LABEL_54;
  }
  LOBYTE(pcbLength) = IsMSOSCompatibleIDFlagSet(a1);
  v15 = pcbLength;
  if ( (_BYTE)pcbLength )
  {
    v16 = PrependMSOSCompatibleIDs(a1);
  }
  else
  {
    v19 = 256LL;
    if ( ExDefaultNonPagedPoolType == 1 )
      v19 = 64LL;
    v20 = (void *)ExAllocatePool2(v19, *(unsigned __int16 *)(v4 + 40) + 2LL, 1130525525LL);
    v16 = (__int64)v20;
    if ( v20 )
    {
      memmove(v20, *(const void **)(v4 + 48), *(unsigned __int16 *)(v4 + 40));
      goto LABEL_24;
    }
  }
  if ( v16 )
  {
LABEL_24:
    *(_QWORD *)(a2 + 56) = v16;
    v8 = 0;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v21 = "custom & MSOS comaptibleID";
      if ( !(_BYTE)pcbLength )
        v21 = "custom compatibleID";
      WPP_RECORDER_SF_sq(*(_QWORD *)(a1 + 392), (__int64)"custom compatibleID", v17, v18, (int)InterfaceClass, v21);
    }
    return v8;
  }
  *(_QWORD *)(a2 + 56) = 0LL;
  v8 = -1073741670;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v22 = "custom & MSOS compatibleID";
    if ( !v15 )
      v22 = "custom compatibleID";
    WPP_RECORDER_SF_sd(*(_QWORD *)(a1 + 392), (__int64)"custom compatibleID", v17, v18, (int)InterfaceClass, v22);
  }
  return v8;
}
