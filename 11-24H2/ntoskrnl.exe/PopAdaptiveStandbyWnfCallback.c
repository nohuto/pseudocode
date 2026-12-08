/*
 * XREFs of PopAdaptiveStandbyWnfCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EtwActivityIdControl
 *     ExQueryWnfStateData
 *     Feature_AdaptiveHibernateEnhancements__private_IsEnabledDeviceUsageNoInline
 *     IoClearActivityIdThread
 *     IoGetActivityIdThread
 *     IoSetActivityIdThread
 *     PopAcquireRwLockExclusive
 *     PopAdaptiveStandbyHandleBatteryUpdate
 *     PopAdaptiveStandbyTraceSessionSettings
 *     PopReleaseRwLock
 */

__int64 __fastcall PopAdaptiveStandbyWnfCallback(__int64 a1, __int64 *a2, __int64 a3, int a4)
{
  const GUID *v7; // rax
  __int64 v8; // rax
  int v9; // ebx
  int v10; // r14d
  int v11; // ebx
  int v12; // esi
  unsigned int v13; // edi
  signed int v14; // eax
  int v15; // ecx
  const GUID *ActivityIdThread; // rax
  const GUID *v17; // rax
  int v18; // ebx
  const GUID *v19; // rax
  _BYTE v21[4]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v22; // [rsp+34h] [rbp-CCh] BYREF
  char v23; // [rsp+38h] [rbp-C8h] BYREF
  int v24; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v25; // [rsp+48h] [rbp-B8h] BYREF
  int v26; // [rsp+50h] [rbp-B0h] BYREF
  int v27; // [rsp+54h] [rbp-ACh] BYREF
  int v28; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v29; // [rsp+5Ch] [rbp-A4h] BYREF
  __int64 v30; // [rsp+68h] [rbp-98h] BYREF
  GUID ActivityId; // [rsp+70h] [rbp-90h] BYREF
  LPCGUID OriginalId; // [rsp+80h] [rbp-80h]
  __int128 v33; // [rsp+88h] [rbp-78h] BYREF
  int v34; // [rsp+98h] [rbp-68h]
  __int128 v35; // [rsp+A0h] [rbp-60h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v36; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v37; // [rsp+C0h] [rbp-40h]
  __int128 v38; // [rsp+D0h] [rbp-30h]
  __int64 v39; // [rsp+E0h] [rbp-20h]
  int v40; // [rsp+E8h] [rbp-18h]
  struct _EVENT_DATA_DESCRIPTOR v41[2]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 *v42; // [rsp+110h] [rbp+10h]
  __int64 v43; // [rsp+118h] [rbp+18h]
  int *v44; // [rsp+120h] [rbp+20h]
  __int64 v45; // [rsp+128h] [rbp+28h]
  int *v46; // [rsp+130h] [rbp+30h]
  __int64 v47; // [rsp+138h] [rbp+38h]
  struct _EVENT_DATA_DESCRIPTOR v48; // [rsp+140h] [rbp+40h] BYREF
  char *v49; // [rsp+160h] [rbp+60h]
  __int64 v50; // [rsp+168h] [rbp+68h]
  int *v51; // [rsp+170h] [rbp+70h]
  __int64 v52; // [rsp+178h] [rbp+78h]
  unsigned int *v53; // [rsp+180h] [rbp+80h]
  __int64 v54; // [rsp+188h] [rbp+88h]
  int *v55; // [rsp+190h] [rbp+90h]
  __int64 v56; // [rsp+198h] [rbp+98h]
  int *v57; // [rsp+1A0h] [rbp+A0h]
  __int64 v58; // [rsp+1A8h] [rbp+A8h]
  _BYTE *v59; // [rsp+1B0h] [rbp+B0h]
  __int64 v60; // [rsp+1B8h] [rbp+B8h]
  __int64 *v61; // [rsp+1C0h] [rbp+C0h]
  __int64 v62; // [rsp+1C8h] [rbp+C8h]
  char *v63; // [rsp+1D0h] [rbp+D0h]
  __int64 v64; // [rsp+1D8h] [rbp+D8h]
  __int64 *v65; // [rsp+1E0h] [rbp+E0h]
  __int64 v66; // [rsp+1E8h] [rbp+E8h]
  int *v67; // [rsp+1F0h] [rbp+F0h]
  __int64 v68; // [rsp+1F8h] [rbp+F8h]
  __int64 *v69; // [rsp+200h] [rbp+100h]
  __int64 v70; // [rsp+208h] [rbp+108h]

  OriginalId = 0LL;
  v39 = 0LL;
  v40 = 0;
  v25 = 0LL;
  ActivityId = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  EtwActivityIdControl(3u, &ActivityId);
  v7 = IoSetActivityIdThread(&ActivityId);
  OriginalId = v7;
  if ( (unsigned int)dword_140E082E8 > 5 )
  {
    v42 = a2;
    v44 = &v24;
    v43 = 8LL;
    v24 = a4;
    v45 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_140E082E8,
      (unsigned __int8 *)byte_14004F979,
      &ActivityId,
      v7,
      4u,
      v41);
  }
  PopAcquireRwLockExclusive((unsigned __int64 *)&PopAdaptiveStandbyLock);
  v8 = *a2;
  if ( *a2 == WNF_PO_COMPOSITE_BATTERY )
  {
    v22 = 60;
    v9 = ExQueryWnfStateData(a1, &v24, &v36, &v22);
    if ( v9 < 0 )
    {
      goto LABEL_43;
    }
    if ( v22 != 60 )
    {
      goto LABEL_6;
    }
    v10 = HIDWORD(v39);
    v11 = 0;
    v34 = 0;
    v33 = 0LL;
    DWORD1(v33) = HIDWORD(v39);
    if ( HIDWORD(v39) )
    {
      if ( (BYTE4(v38) & 1) != 0 )
      {
        LODWORD(v33) = v33 | 1;
      }
      v13 = v37;
      v12 = DWORD2(v38);
      *((_QWORD *)&v33 + 1) = __PAIR64__(DWORD2(v38), v37);
      if ( (_DWORD)v37 )
      {
        v14 = (((unsigned int)v37 >> 1) + 100 * DWORD2(v38)) / (unsigned int)v37;
        if ( v14 >= 100 )
        {
          v14 = 100;
        }
        v11 = v14;
        v34 = v14;
      }
      else
      {
        v11 = 100;
        v34 = 100;
      }
    }
    else
    {
      *(_QWORD *)((char *)&v33 + 4) = 0x6400000000LL;
      LODWORD(v33) = v33 | 1;
      v12 = -1;
      HIDWORD(v33) = -1;
      v13 = 100;
    }
    if ( (unsigned int)Feature_AdaptiveHibernateEnhancements__private_IsEnabledDeviceUsageNoInline() )
    {
      v15 = dword_140F07ED8;
      dword_140F07EEC = dword_140F07ED8;
      xmmword_140F07EDC = xmmword_140F07EC8;
      dword_140F07ED8 = v11;
      xmmword_140F07EC8 = v33;
      if ( (unsigned int)dword_140E082E8 > 5 )
      {
        v50 = 1LL;
        v23 = v33 & 1;
        v49 = &v23;
        v51 = &v24;
        v53 = &v22;
        v55 = &v27;
        v57 = &v28;
        v24 = v10;
        v21[0] = xmmword_140F07EDC & 1;
        v59 = v21;
        v29 = *(_QWORD *)((char *)&xmmword_140F07EDC + 4);
        v61 = &v29;
        v63 = (char *)&v29 + 4;
        LODWORD(v30) = HIDWORD(xmmword_140F07EDC);
        v65 = &v30;
        v67 = &v26;
        LODWORD(v25) = dword_140F07F2C;
        v69 = &v25;
        v52 = 4LL;
        v22 = v13;
        v54 = 4LL;
        v27 = v12;
        v56 = 4LL;
        v28 = v11;
        v58 = 4LL;
        v60 = 1LL;
        v62 = 4LL;
        v64 = 4LL;
        v66 = 4LL;
        v26 = v15;
        v68 = 4LL;
        v70 = 4LL;
        ActivityIdThread = IoGetActivityIdThread();
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140E082E8,
          (unsigned __int8 *)byte_14004F833,
          ActivityIdThread,
          0LL,
          0xDu,
          &v48);
      }
    }
    PopAdaptiveStandbyHandleBatteryUpdate((__int64)PopAdaptiveStandbyContext, (unsigned int *)&v33);
    goto LABEL_41;
  }
  if ( v8 == WNF_SEB_AUDIO_ACTIVITY )
  {
    v22 = 8;
    v9 = ExQueryWnfStateData(a1, &v24, &v25, &v22);
    if ( v9 < 0 )
    {
      goto LABEL_43;
    }
    if ( v22 == 8 )
    {
      byte_140F07F04 = (v25 & 2) != 0;
      if ( (unsigned int)dword_140E082E8 > 5 )
      {
        v21[0] = (v25 & 2) != 0;
        *(_QWORD *)&v38 = v21;
        *((_QWORD *)&v38 + 1) = 1LL;
        v17 = IoGetActivityIdThread();
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140E082E8,
          (unsigned __int8 *)byte_14004FA05,
          v17,
          0LL,
          3u,
          &v36);
      }
LABEL_41:
      v9 = 0;
      goto LABEL_43;
    }
LABEL_6:
    v9 = -1073741789;
    goto LABEL_43;
  }
  if ( v8 == WNF_PO_SLEEPSTUDY_SESSION_CHANGE )
  {
    v22 = 16;
    v9 = ExQueryWnfStateData(a1, &v24, &v35, &v22);
    if ( v9 < 0 )
    {
      goto LABEL_43;
    }
    if ( v22 != 16 )
    {
      goto LABEL_6;
    }
    v18 = DWORD2(v35);
    if ( (_DWORD)qword_140F07F38 == 1 )
    {
      if ( DWORD2(v35) == 2 )
      {
        goto LABEL_33;
      }
    }
    else if ( (_DWORD)qword_140F07F38 != 2 )
    {
      goto LABEL_33;
    }
    PopAdaptiveStandbyTraceSessionSettings();
LABEL_33:
    if ( !(unsigned int)Feature_AdaptiveHibernateEnhancements__private_IsEnabledDeviceUsageNoInline() && v18 == 1 )
    {
      dword_140F07F68 = dword_140F07E64;
      unk_140F07F48 = xmmword_140F07E44;
      dword_140F07F8C = dword_140F07E98;
      xmmword_140F07F58 = xmmword_140F07E54;
      unk_140F07F6C = unk_140F07E78;
      xmmword_140F07F7C = xmmword_140F07E88;
    }
    qword_140F07F30 = v35;
    LODWORD(qword_140F07F38) = v18;
    if ( (unsigned int)dword_140E082E8 > 5 )
    {
      v30 = v35;
      v42 = &v30;
      v44 = (int *)&v25;
      v26 = HIDWORD(v35);
      v46 = &v26;
      v43 = 8LL;
      LODWORD(v25) = v18;
      v45 = 4LL;
      v47 = 4LL;
      v19 = IoGetActivityIdThread();
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140E082E8,
        (unsigned __int8 *)&byte_14004F9AF,
        v19,
        0LL,
        5u,
        v41);
    }
    if ( !(unsigned int)Feature_AdaptiveHibernateEnhancements__private_IsEnabledDeviceUsageNoInline()
      && (_DWORD)qword_140F07F38 == 1 )
    {
      PopAdaptiveStandbyTraceSessionSettings();
    }
    goto LABEL_41;
  }
  v9 = -1073741811;
LABEL_43:
  PopReleaseRwLock((UNICODE_STRING *)&PopAdaptiveStandbyLock);
  if ( (unsigned int)dword_140E082E8 > 5 )
  {
    *(_QWORD *)&v38 = &v25;
    LODWORD(v25) = v9;
    *((_QWORD *)&v38 + 1) = 4LL;
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_140E082E8,
      (unsigned __int8 *)&dword_14004F7EC,
      &ActivityId,
      OriginalId,
      3u,
      &v36);
  }
  IoClearActivityIdThread(OriginalId);
  return (unsigned int)v9;
}
