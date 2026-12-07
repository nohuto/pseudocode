/*
 * XREFs of RaUnitDeviceUsageNotificationIrp
 * Callers:
 *     RaUnitPnpIrp
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_wchar_t
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     Feature_StorportPagingDeviceDumpData__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     RaCallMiniportUnitControl
 *     RaidIsUnitControlSupported
 *     RaidNotifyPoAboutSpecialDevice
 *     RaidSecondaryDumpDeregister
 *     RaidSecondaryDumpRegister
 *     RaSendIrpSynchronous
 *     RaUnitAcquireRemoveLock
 *     StorPagingDeviceDumpRegister
 *     StorUpdateCrashDumpPowerReady
 */

__int64 __fastcall RaUnitDeviceUsageNotificationIrp(__int64 a1, __int64 a2)
{
  __int64 v2; // r13
  int v3; // ebx
  volatile signed __int32 *v6; // rsi
  int v7; // eax
  _BYTE **v8; // r12
  char v9; // dl
  __int64 v10; // rcx
  char v11; // al
  const wchar_t *v12; // rdx
  const wchar_t *v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  _IRP *v16; // rax
  int Status; // r15d
  _BYTE **v18; // rax
  _IO_STACK_LOCATION *v19; // rdx
  PIRP v20; // rcx
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  __int64 v22; // rcx
  __int64 v23; // rcx
  int v24; // eax
  int v25; // eax
  unsigned __int64 v26; // r8
  signed __int32 v27; // eax
  signed __int32 v28; // ett
  bool v29; // zf
  unsigned __int64 v30; // rcx
  _BYTE *v31; // rdx
  int *v32; // rax
  const EVENT_DESCRIPTOR *v33; // rdx
  unsigned __int64 v34; // rdx
  char v35; // r12
  _BYTE *v36; // r9
  unsigned __int8 v37; // r10
  char v38; // r11
  char v39; // si
  char v40; // r8
  char *v41; // rdi
  unsigned int v42; // r13d
  unsigned __int64 v43; // rsi
  __int64 v44; // r8
  int v45; // ecx
  char v46; // cl
  char v47; // di
  _BYTE *v48; // rax
  unsigned int v49; // eax
  char v50; // al
  __int64 v52; // [rsp+20h] [rbp-E0h]
  __int64 v53; // [rsp+28h] [rbp-D8h]
  char v54; // [rsp+60h] [rbp-A0h]
  char v55; // [rsp+60h] [rbp-A0h]
  char v56; // [rsp+61h] [rbp-9Fh]
  char v57; // [rsp+61h] [rbp-9Fh]
  char v58; // [rsp+62h] [rbp-9Eh] BYREF
  char v59; // [rsp+63h] [rbp-9Dh] BYREF
  char v60; // [rsp+64h] [rbp-9Ch] BYREF
  char v61; // [rsp+65h] [rbp-9Bh] BYREF
  int v62; // [rsp+68h] [rbp-98h]
  unsigned int v63; // [rsp+6Ch] [rbp-94h] BYREF
  PIRP Irp; // [rsp+70h] [rbp-90h]
  __int128 v65; // [rsp+78h] [rbp-88h] BYREF
  GUID Guid; // [rsp+88h] [rbp-78h] BYREF
  __int128 v67; // [rsp+98h] [rbp-68h] BYREF
  _EVENT_DATA_DESCRIPTOR v68[2]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v69; // [rsp+D0h] [rbp-30h]
  __int64 v70; // [rsp+D8h] [rbp-28h]
  __int64 v71; // [rsp+E0h] [rbp-20h]
  __int64 v72; // [rsp+E8h] [rbp-18h]
  unsigned int *v73; // [rsp+F0h] [rbp-10h]
  __int64 v74; // [rsp+F8h] [rbp-8h]
  char *v75; // [rsp+100h] [rbp+0h]
  __int64 v76; // [rsp+108h] [rbp+8h]
  char *v77; // [rsp+110h] [rbp+10h]
  __int64 v78; // [rsp+118h] [rbp+18h]
  char *v79; // [rsp+120h] [rbp+20h]
  __int64 v80; // [rsp+128h] [rbp+28h]
  _BYTE v81[16]; // [rsp+130h] [rbp+30h] BYREF
  char *v82; // [rsp+140h] [rbp+40h]
  __int64 v83; // [rsp+148h] [rbp+48h]
  _BYTE v84[16]; // [rsp+150h] [rbp+50h] BYREF

  v2 = *(_QWORD *)(a1 + 24);
  v3 = 0;
  v54 = 0;
  v6 = 0LL;
  v65 = 0LL;
  v67 = 0LL;
  if ( !v2 || (v7 = *(_DWORD *)(a1 + 56)) == 0 || (unsigned int)(v7 - 5) <= 1 )
  {
    Status = -1073741810;
    v8 = (_BYTE **)(a2 + 184);
    goto LABEL_72;
  }
  v8 = (_BYTE **)(a2 + 184);
  *(_QWORD *)&Guid.Data1 = *(_QWORD *)(a2 + 184);
  v9 = *(_BYTE *)(*(_QWORD *)&Guid.Data1 + 8LL);
  v62 = *(_DWORD *)(*(_QWORD *)&Guid.Data1 + 16LL);
  v56 = v9;
  switch ( v62 )
  {
    case 1:
      v6 = (volatile signed __int32 *)(a1 + 1036);
      break;
    case 2:
      v6 = (volatile signed __int32 *)(a1 + 1044);
      break;
    case 3:
      v6 = (volatile signed __int32 *)(a1 + 1040);
      break;
    default:
      v10 = (unsigned int)(v62 - 4);
      if ( v62 == 4 )
      {
        v11 = *(_BYTE *)(a1 + 506);
        if ( v9 )
        {
          *(_BYTE *)(a1 + 506) = v11 | 1;
          *(_BYTE *)(v2 + 104) |= 0x80u;
          if ( *(_DWORD *)(*(_QWORD *)(a1 + 24) + 4932LL) )
          {
            RaidSecondaryDumpRegister(a1);
          }
          if ( (unsigned int)dword_140175178 > 5 && tlgKeywordOn(v10, 0x400000000000LL) )
          {
            v12 = *(const wchar_t **)(v2 + 4720);
            v69 = v2 + 5064;
            v70 = 16LL;
            v71 = a1 + 2104;
            v63 = *(_DWORD *)(v2 + 56);
            v73 = &v63;
            v58 = *(_BYTE *)(a1 + 104);
            v75 = &v58;
            v59 = *(_BYTE *)(a1 + 105);
            v77 = &v59;
            v60 = *(_BYTE *)(a1 + 106);
            v79 = &v60;
            v72 = 16LL;
            v74 = 4LL;
            v76 = 1LL;
            v78 = 1LL;
            v80 = 1LL;
            tlgCreate1Sz_wchar_t((__int64)v81, v12);
            v13 = *(const wchar_t **)(v2 + 4728);
            v61 = *(_BYTE *)(a1 + 3432);
            v82 = &v61;
            v83 = 1LL;
            tlgCreate1Sz_wchar_t((__int64)v84, v13);
            tlgWriteTransfer_EtwWriteTransfer((__int64)v68, (unsigned __int8 *)dword_140162C73, v14, v15, 0xBu, v68);
          }
        }
        else
        {
          *(_BYTE *)(a1 + 506) = v11 & 0xFE;
          *(_BYTE *)(v2 + 104) &= ~0x80u;
          RaidSecondaryDumpDeregister();
        }
        v54 = 1;
        goto LABEL_18;
      }
      if ( v62 != 7 )
      {
        goto LABEL_18;
      }
      v6 = (volatile signed __int32 *)(a1 + 1048);
      break;
  }
  v54 = 1;
  if ( v6 && !*v6 && !v9 )
  {
    Status = -1073741823;
    goto LABEL_72;
  }
LABEL_18:
  v16 = IoAllocateIrp(*(_BYTE *)(*(_QWORD *)(v2 + 8) + 76LL) + 3, 0);
  Irp = v16;
  if ( v16 )
  {
    Status = RaUnitAcquireRemoveLock(a1, (__int64)v16, 1);
    v18 = v8;
    if ( Status < 0 )
    {
      goto LABEL_69;
    }
    v19 = *(_IO_STACK_LOCATION **)&Guid.Data1;
    v20 = Irp;
    Irp->Tail.Overlay.Thread = *(_ETHREAD **)(a2 + 152);
    CurrentStackLocation = v20->Tail.Overlay.CurrentStackLocation;
    v20->IoStatus.Status = -1073741637;
    CurrentStackLocation[-1] = *v19;
    Status = RaSendIrpSynchronous(*(PDEVICE_OBJECT *)(v2 + 8), v20);
    if ( Status < 0 || (Status = Irp->IoStatus.Status, Status < 0) )
    {
      if ( Status != -1073741637 || v62 != 4 && v62 != 7 )
      {
        goto LABEL_64;
      }
      Status = 0;
    }
    if ( v6 )
    {
      if ( v56 )
      {
        _InterlockedAdd(v6, 1u);
      }
      else
      {
        _InterlockedDecrement(v6);
      }
      IoInvalidateDeviceState(*(PDEVICE_OBJECT *)(a1 + 8));
      if ( v62 == 1 )
      {
        RaidNotifyPoAboutSpecialDevice(*(_QWORD *)(a1 + 8), *v6);
        if ( (unsigned int)Feature_StorportPagingDeviceDumpData__private_IsEnabledDeviceUsageNoInline() )
        {
          if ( v56 )
          {
            StorPagingDeviceDumpRegister();
          }
        }
      }
    }
    if ( v54 && RaidIsUnitControlSupported(a1, 1) )
    {
      v22 = *(_QWORD *)(a1 + 24);
      LOWORD(v67) = 1;
      WORD1(v67) = *(_WORD *)(v22 + 56);
      WORD4(v67) = *(_WORD *)(a1 + 104);
      BYTE10(v67) = *(_BYTE *)(a1 + 106);
      *(_QWORD *)&v65 = &v67;
      DWORD2(v65) = v62;
      BYTE12(v65) = v56;
      DWORD1(v67) = 4;
      if ( *(_DWORD *)v22 == 1094997074 )
      {
        v23 = v22 + 376;
      }
      else if ( *(_DWORD *)v22 == 1314275652 )
      {
        v23 = v22 + 168;
      }
      else
      {
        v23 = 0LL;
      }
      Status = RaCallMiniportUnitControl(v23, 1LL, (__int64)&v65);
      v24 = v62;
      if ( Status < 0 )
      {
        if ( v62 == 7 )
        {
          if ( v6 )
          {
            if ( v56 )
            {
              _InterlockedDecrement(v6);
            }
            else
            {
              _InterlockedAdd(v6, 1u);
            }
          }
          goto LABEL_64;
        }
        Status = 0;
      }
    }
    else
    {
      v24 = v62;
    }
    if ( v24 == 3 )
    {
      v25 = *(_DWORD *)(a1 + 1040);
      if ( v25 == 1 )
      {
        if ( !*(_QWORD *)(v2 + 5016) )
        {
          *(_QWORD *)(v2 + 5016) = a1;
          StorUpdateCrashDumpPowerReady(v2);
        }
      }
      else if ( !v25 && a1 == *(_QWORD *)(v2 + 5016) )
      {
        *(_QWORD *)(v2 + 5016) = 0LL;
      }
    }
LABEL_64:
    v26 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
    v27 = *(_DWORD *)(v26 + *(_QWORD *)(a1 + 40));
    while ( (v27 & 1) == 0 )
    {
      v28 = v27;
      v27 = _InterlockedCompareExchange((volatile signed __int32 *)(v26 + *(_QWORD *)(a1 + 40)), v27 - 2, v27);
      if ( v28 == v27 )
      {
        goto LABEL_70;
      }
    }
    v18 = v8;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 1032), 0xFFFFFFFF) == 1 )
    {
      KeSetEvent((PRKEVENT)(a1 + 520), 0, 0);
LABEL_70:
      IoFreeIrp(Irp);
      goto LABEL_72;
    }
LABEL_69:
    v8 = v18;
    goto LABEL_70;
  }
  Status = -1073741801;
LABEL_72:
  v29 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = Status;
  if ( v29 )
  {
    goto LABEL_138;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v31 = *v8;
  if ( **v8 == 14 )
  {
    if ( (byte_140176522 & 8) == 0 )
    {
      goto LABEL_138;
    }
    v33 = &EventNonReadWriteRequestComplete;
    goto LABEL_137;
  }
  if ( **v8 != 15 )
  {
    if ( **v8 != 27 )
    {
      goto LABEL_138;
    }
    if ( v31[1] == 7 && !*((_DWORD *)v31 + 2) )
    {
      if ( (byte_140176522 & 0x40) != 0 )
      {
        v32 = *(int **)(a2 + 56);
        if ( v32 )
        {
          v3 = *v32;
        }
        LODWORD(v53) = *(_DWORD *)(a2 + 48);
        LODWORD(v52) = v3;
        McTemplateK0pqd_EtwWriteTransfer(v30, (__int64)v31, &Guid, a2, v52, v53);
      }
      goto LABEL_138;
    }
    if ( (byte_140176522 & 0x20) == 0 )
    {
      goto LABEL_138;
    }
    v33 = &EventPnpRequestComplete;
LABEL_137:
    LODWORD(v52) = *(_DWORD *)(a2 + 48);
    McTemplateK0pd_EtwWriteTransfer(v30, v33, &Guid, a2, v52);
    goto LABEL_138;
  }
  if ( byte_140176521 >= 0 )
  {
    goto LABEL_138;
  }
  v34 = *((_QWORD *)v31 + 1);
  v35 = 0;
  v36 = 0LL;
  v55 = 0;
  v37 = 0;
  v57 = 0;
  v38 = 0;
  v39 = 0;
  v40 = 0;
  if ( *(_BYTE *)(v34 + 2) != 40 )
  {
    v46 = *(_BYTE *)(v34 + 72);
    v36 = *(_BYTE **)(v34 + 32);
    v37 = *(_BYTE *)(v34 + 11);
    v35 = *(_BYTE *)(v34 + 4);
    if ( !*(_BYTE *)(v34 + 2) )
    {
      goto LABEL_113;
    }
    goto LABEL_138;
  }
  v41 = 0LL;
  v58 = 0;
  if ( *(_DWORD *)(v34 + 20) )
  {
    goto LABEL_138;
  }
  v42 = 0;
  v63 = *(_DWORD *)(v34 + 56);
  if ( !v63 )
  {
    goto LABEL_110;
  }
  while ( 1 )
  {
    v30 = *(unsigned int *)(v34 + 4LL * v42 + 120);
    if ( (unsigned int)v30 >= 0x80 )
    {
      v43 = *(unsigned int *)(v34 + 16);
      if ( (unsigned int)v30 < (unsigned int)v43 )
      {
        break;
      }
    }
LABEL_103:
    if ( ++v42 >= v63 )
    {
      goto LABEL_109;
    }
  }
  v44 = (unsigned int)v30;
  v45 = *(_DWORD *)(v30 + v34) - 64;
  if ( v45 )
  {
    v30 = (unsigned int)(v45 - 1);
    if ( (_DWORD)v30 )
    {
      if ( (_DWORD)v30 == 1 )
      {
        v30 = v44 + 40;
        if ( v44 + 40 <= v43 )
        {
          if ( *(_DWORD *)(v44 + v34 + 12) )
          {
            v41 = (char *)(v44 + v34 + 32);
          }
          v36 = *(_BYTE **)(v44 + v34 + 24);
          goto LABEL_108;
        }
      }
    }
    else
    {
      v30 = v44 + 56;
      if ( v44 + 56 <= v43 )
      {
        v58 = 1;
        if ( *(_BYTE *)(v44 + v34 + 10) )
        {
          v41 = (char *)(v44 + v34 + 24);
        }
        v35 = *(_BYTE *)(v44 + v34 + 8);
        v36 = *(_BYTE **)(v44 + v34 + 16);
        v37 = *(_BYTE *)(v44 + v34 + 9);
      }
    }
    goto LABEL_102;
  }
  v30 = v44 + 40;
  if ( v44 + 40 > v43 )
  {
LABEL_102:
    if ( v58 )
    {
      goto LABEL_109;
    }
    goto LABEL_103;
  }
  if ( *(_BYTE *)(v44 + v34 + 10) )
  {
    v41 = (char *)(v44 + v34 + 24);
  }
  v36 = *(_BYTE **)(v44 + v34 + 16);
LABEL_108:
  v37 = *(_BYTE *)(v44 + v34 + 9);
  v35 = *(_BYTE *)(v44 + v34 + 8);
LABEL_109:
  v39 = 0;
  v40 = 0;
LABEL_110:
  if ( v41 )
  {
    v46 = *v41;
LABEL_113:
    LOBYTE(v30) = v46 - 8;
    if ( (v30 & 0x5D) == 0 )
    {
      v47 = *(_BYTE *)(v34 + 3);
      if ( v47 == 1 || !v36 || !v37 )
      {
        goto LABEL_133;
      }
      LOBYTE(v34) = 0;
      v30 = (unsigned __int64)&v36[v37];
      v48 = v36 + 8;
      if ( (unsigned __int8)((*v36 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v48 <= v30 )
        {
          LOBYTE(v34) = 1;
          v39 = v36[2];
          v38 = v36[1] & 0xF;
          v40 = v36[3];
        }
      }
      else
      {
        if ( (unsigned __int64)v48 <= v30 )
        {
          v38 = v36[2] & 0xF;
          v49 = v37;
          if ( (unsigned int)(unsigned __int8)v36[7] + 8 <= v37 )
          {
            v49 = (unsigned __int8)v36[7] + 8;
          }
          v30 = (unsigned __int64)(v36 + 13);
          v34 = (unsigned __int64)&v36[v49];
          if ( (unsigned __int64)(v36 + 13) > v34 )
          {
            v55 = 0;
          }
          else
          {
            v55 = v36[12];
          }
          if ( (unsigned __int64)(v36 + 14) > v34 )
          {
            v57 = 0;
          }
          else
          {
            v57 = *(_BYTE *)v30;
          }
          LOBYTE(v34) = 1;
        }
        v40 = v57;
        v39 = v55;
      }
      if ( (_BYTE)v34 )
      {
        LOBYTE(v3) = v39;
        v50 = v40;
      }
      else
      {
LABEL_133:
        v38 = 0;
        v50 = 0;
      }
      LOBYTE(v53) = v47;
      LODWORD(v52) = *(_DWORD *)(a2 + 48);
      McTemplateK0pduuuuup_EtwWriteTransfer(v30, v34, &Guid, a2, v52, v53, v35, v38, v3, v50, a2);
    }
  }
LABEL_138:
  IofCompleteRequest((PIRP)a2, 0);
  return (unsigned int)Status;
}
