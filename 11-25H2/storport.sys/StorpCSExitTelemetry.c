/*
 * XREFs of StorpCSExitTelemetry
 * Callers:
 *     RaidPowerSettingCallback
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     RaidUnitCheckAndAcquirePoFx
 */

void __fastcall StorpCSExitTelemetry(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // r9
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // r10
  __int64 v13; // rax
  int v14; // ecx
  unsigned __int64 v15; // rcx
  __int64 *i; // r14
  __int64 v17; // r8
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // r9
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // rdx
  __int64 v26; // rax
  int v27; // ecx
  unsigned __int64 v28; // rcx
  char v29; // [rsp+30h] [rbp-D0h] BYREF
  char v30; // [rsp+31h] [rbp-CFh] BYREF
  char v31; // [rsp+32h] [rbp-CEh] BYREF
  char v32; // [rsp+33h] [rbp-CDh] BYREF
  int v33; // [rsp+34h] [rbp-CCh] BYREF
  int v34; // [rsp+38h] [rbp-C8h] BYREF
  int v35; // [rsp+3Ch] [rbp-C4h] BYREF
  int v36; // [rsp+40h] [rbp-C0h] BYREF
  int v37; // [rsp+44h] [rbp-BCh] BYREF
  int v38; // [rsp+48h] [rbp-B8h] BYREF
  int v39; // [rsp+4Ch] [rbp-B4h] BYREF
  unsigned __int64 v40; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v41; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v42; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v43; // [rsp+68h] [rbp-98h] BYREF
  __int64 v44; // [rsp+70h] [rbp-90h] BYREF
  __int64 v45; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int64 v46; // [rsp+80h] [rbp-80h] BYREF
  __int64 v47; // [rsp+88h] [rbp-78h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp-70h] BYREF
  _EVENT_DATA_DESCRIPTOR v49[2]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v50; // [rsp+D0h] [rbp-30h]
  __int64 v51; // [rsp+D8h] [rbp-28h]
  int *v52; // [rsp+E0h] [rbp-20h]
  __int64 v53; // [rsp+E8h] [rbp-18h]
  int *v54; // [rsp+F0h] [rbp-10h]
  __int64 v55; // [rsp+F8h] [rbp-8h]
  unsigned __int64 *v56; // [rsp+100h] [rbp+0h]
  __int64 v57; // [rsp+108h] [rbp+8h]
  __int64 *v58; // [rsp+110h] [rbp+10h]
  __int64 v59; // [rsp+118h] [rbp+18h]
  __int64 *v60; // [rsp+120h] [rbp+20h]
  __int64 v61; // [rsp+128h] [rbp+28h]
  __int64 *v62; // [rsp+130h] [rbp+30h]
  __int64 v63; // [rsp+138h] [rbp+38h]
  int *v64; // [rsp+140h] [rbp+40h]
  __int64 v65; // [rsp+148h] [rbp+48h]
  int *v66; // [rsp+150h] [rbp+50h]
  __int64 v67; // [rsp+158h] [rbp+58h]
  unsigned __int64 *v68; // [rsp+160h] [rbp+60h]
  __int64 v69; // [rsp+168h] [rbp+68h]
  __int64 *v70; // [rsp+170h] [rbp+70h]
  __int64 v71; // [rsp+178h] [rbp+78h]
  __int64 *v72; // [rsp+180h] [rbp+80h]
  __int64 v73; // [rsp+188h] [rbp+88h]
  __int64 *v74; // [rsp+190h] [rbp+90h]
  __int64 v75; // [rsp+198h] [rbp+98h]
  unsigned __int64 *v76; // [rsp+1A0h] [rbp+A0h]
  __int64 v77; // [rsp+1A8h] [rbp+A8h]
  int *v78; // [rsp+1B0h] [rbp+B0h]
  __int64 v79; // [rsp+1B8h] [rbp+B8h]
  int *v80; // [rsp+1C0h] [rbp+C0h]
  __int64 v81; // [rsp+1C8h] [rbp+C8h]
  int *v82; // [rsp+1D0h] [rbp+D0h]
  __int64 v83; // [rsp+1D8h] [rbp+D8h]
  __int64 *v84; // [rsp+1E0h] [rbp+E0h]
  __int64 v85; // [rsp+1E8h] [rbp+E8h]
  __int64 *v86; // [rsp+1F0h] [rbp+F0h]
  __int64 v87; // [rsp+1F8h] [rbp+F8h]
  __int64 *v88; // [rsp+200h] [rbp+100h]
  __int64 v89; // [rsp+208h] [rbp+108h]
  unsigned __int64 *v90; // [rsp+210h] [rbp+110h]
  __int64 v91; // [rsp+218h] [rbp+118h]

  if ( a1 )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    v4 = *(_QWORD *)(a1 + 5224);
    if ( v4 )
    {
      *(_QWORD *)(a1 + 5232) += (*(_QWORD *)&SharedUserData.InterruptTime.LowPart - v4) / 0x2710uLL;
    }
    if ( *(_QWORD *)(a1 + 4960) )
    {
      v5 = *(_QWORD *)(a1 + 5248);
      if ( v5 )
      {
        *(_QWORD *)(a1 + 5256) += (*(_QWORD *)&SharedUserData.InterruptTime.LowPart - v5) / 0x2710uLL;
      }
      v6 = *(_QWORD *)(a1 + 5328);
      if ( v6 )
      {
        *(_QWORD *)(a1 + 5336) += (*(_QWORD *)&SharedUserData.InterruptTime.LowPart - v6) / 0x2710uLL;
      }
      v7 = *(_QWORD *)(a1 + 5264);
      if ( v7 )
      {
        *(_QWORD *)(a1 + 5272) += (*(_QWORD *)&SharedUserData.InterruptTime.LowPart - v7) / 0x2710uLL;
      }
      v8 = *(_QWORD *)(a1 + 5240);
      if ( v8 )
      {
        v8 -= *(_QWORD *)(a1 + 5216);
        v9 = v8 / 0x2710;
      }
      else
      {
        v9 = -1LL;
      }
      if ( (unsigned int)dword_140175178 > 5 && tlgKeywordOn(v8, 0x400000000000LL, a3, v9) )
      {
        v51 = 16LL;
        v50 = a1 + 5064;
        v33 = *(_DWORD *)(a1 + 56);
        v52 = &v33;
        v13 = *(_QWORD *)(v12 + 8);
        v53 = 4LL;
        v55 = 4LL;
        v57 = 8LL;
        v14 = *(_DWORD *)(v13 + 12);
        v54 = &v34;
        v34 = v14;
        v15 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - *(_QWORD *)(a1 + 5216);
        v59 = 8LL;
        v56 = &v40;
        v41 = *(_QWORD *)(a1 + 5232);
        v58 = &v41;
        v42 = *(_QWORD *)(a1 + 5272);
        v60 = &v42;
        v43 = *(_QWORD *)(a1 + 5256);
        v62 = &v43;
        v35 = *(_DWORD *)(a1 + 5300);
        v64 = &v35;
        v36 = *(_DWORD *)(a1 + 5304);
        v66 = &v36;
        v37 = *(_DWORD *)(a1 + 5308);
        v68 = (unsigned __int64 *)&v37;
        v38 = *(_DWORD *)(a1 + 5312);
        v70 = (__int64 *)&v38;
        v72 = &v44;
        v45 = *(_QWORD *)(a1 + 5280);
        v74 = &v45;
        v46 = *(_QWORD *)(a1 + 5288);
        v76 = &v46;
        v39 = *(_DWORD *)(a1 + 5296);
        v78 = &v39;
        v40 = v15 / 0x2710;
        v61 = 8LL;
        v63 = 8LL;
        v65 = 4LL;
        v67 = 4LL;
        v69 = 4LL;
        v71 = 4LL;
        v44 = v11;
        v73 = 8LL;
        v75 = 8LL;
        v77 = 8LL;
        v79 = 4LL;
        tlgWriteTransfer_EtwWriteTransfer(v15, (unsigned __int8 *)dword_140164DA9, v10, v11, 0x11u, v49);
      }
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 136), &LockHandle);
    for ( i = *(__int64 **)(a1 + 144); i != (__int64 *)(a1 + 144); i = (__int64 *)*i )
    {
      if ( RaidUnitCheckAndAcquirePoFx((__int64)(i - 8)) )
      {
        v18 = i[259];
        if ( v18 )
        {
          i[260] += (*(_QWORD *)&SharedUserData.InterruptTime.LowPart - v18) / 0x2710uLL;
        }
        v19 = i[261];
        if ( v19 )
        {
          i[262] += (*(_QWORD *)&SharedUserData.InterruptTime.LowPart - v19) / 0x2710uLL;
        }
        v20 = i[269];
        if ( v20 )
        {
          i[270] += (*(_QWORD *)&SharedUserData.InterruptTime.LowPart - v20) / 0x2710uLL;
        }
        v21 = i[258];
        if ( v21 )
        {
          v21 -= *(_QWORD *)(a1 + 5216);
          v22 = v21 / 0x2710;
        }
        else
        {
          v22 = -1LL;
        }
        if ( (unsigned int)dword_140175178 > 5 )
        {
          if ( tlgKeywordOn(v21, 0x400000000000LL, v17, v22) )
          {
            v25 = i[226];
            v50 = a1 + 5064;
            v51 = 16LL;
            v52 = (int *)(i + 255);
            v39 = *(_DWORD *)(a1 + 56);
            v54 = &v39;
            v29 = *((_BYTE *)i + 40);
            v56 = (unsigned __int64 *)&v29;
            v30 = *((_BYTE *)i + 41);
            v58 = (__int64 *)&v30;
            v31 = *((_BYTE *)i + 42);
            v60 = (__int64 *)&v31;
            v26 = *(_QWORD *)(v25 + 8);
            v53 = 16LL;
            v55 = 4LL;
            v57 = 1LL;
            v27 = *(_DWORD *)(v26 + 12);
            v62 = (__int64 *)&v38;
            v37 = *(_DWORD *)(v25 + 24);
            v64 = &v37;
            LOBYTE(v26) = (*(_DWORD *)(v25 + 32) & 0x800) != 0;
            v38 = v27;
            v32 = v26;
            v28 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - *(_QWORD *)(a1 + 5216);
            v66 = (int *)&v32;
            v59 = 1LL;
            v68 = &v46;
            v45 = *(_QWORD *)(a1 + 5232);
            v70 = &v45;
            v44 = i[260];
            v72 = &v44;
            v43 = i[262];
            v74 = &v43;
            v36 = *((_DWORD *)i + 531);
            v76 = (unsigned __int64 *)&v36;
            v35 = *((_DWORD *)i + 532);
            v78 = &v35;
            LODWORD(v26) = *((_DWORD *)i + 533);
            v61 = 1LL;
            v63 = 4LL;
            v65 = 4LL;
            v67 = 1LL;
            v46 = v28 / 0x2710;
            v69 = 8LL;
            v71 = 8LL;
            v73 = 8LL;
            v75 = 8LL;
            v77 = 4LL;
            v79 = 4LL;
            v34 = v26;
            v81 = 4LL;
            v80 = &v34;
            v33 = *((_DWORD *)i + 534);
            v82 = &v33;
            v84 = &v42;
            v41 = i[263];
            v86 = &v41;
            v47 = i[264];
            v88 = &v47;
            LODWORD(v40) = *((_DWORD *)i + 530);
            v90 = &v40;
            v83 = 4LL;
            v42 = v24;
            v85 = 8LL;
            v87 = 8LL;
            v89 = 8LL;
            v91 = 4LL;
            tlgWriteTransfer_EtwWriteTransfer(v28, (unsigned __int8 *)dword_14016508B, v23, v24, 0x17u, v49);
          }
        }
        ExReleaseRundownProtectionCacheAware((PEX_RUNDOWN_REF_CACHE_AWARE)i[225]);
      }
      *(__int64 *)((char *)i + 2124) = 0LL;
      *(__int64 *)((char *)i + 2132) = 0LL;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    *(_QWORD *)(a1 + 5300) = 0LL;
    *(_QWORD *)(a1 + 5308) = 0LL;
    *(_QWORD *)(a1 + 5216) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  }
}
