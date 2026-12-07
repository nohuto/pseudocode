/*
 * XREFs of xxxInternalToUnicode
 * Callers:
 *     xxxToUnicodeEx
 * Callees:
 *     ?ComposeDeadKeys@@YAHPEAUtagKL@@PEAUDEADKEY@@GPEAGHIH@Z
 *     ?NumPadScanCodeToHex@@YAHII@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _guard_dispatch_icall
 *     ApiSetEditionClientCharToWchar
 *     ApiSetEditionMessageBeep
 *     Feature_ToUnicodeNonDestructiveNumpad__private_IsEnabledDeviceUsageNoInline
 *     GetModificationNumber
 *     GetModifierBits
 *     HKLtoPKL
 *     InternalVkKeyScanEx
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_hD
 *     WPP_RECORDER_AND_TRACE_SF_hDhD
 */

__int64 __fastcall xxxInternalToUnicode(
        unsigned int a1,
        __int16 a2,
        __int64 a3,
        unsigned __int16 *a4,
        int a5,
        char a6,
        int *a7,
        __int64 a8)
{
  __int64 v10; // rcx
  struct tagTHREADINFO *v11; // r13
  __int64 v12; // rdx
  __int64 v13; // rsi
  __int64 v14; // rax
  char v15; // di
  __int64 UserSessionState; // r15
  bool v17; // r14
  unsigned __int16 *v18; // r12
  unsigned __int16 *v19; // rsi
  char *v20; // rbx
  char *v21; // r15
  unsigned __int16 v22; // ax
  char v23; // cl
  __int64 v24; // r8
  unsigned int v25; // eax
  int v26; // ecx
  unsigned __int16 v27; // cx
  __int64 result; // rax
  int *v29; // r13
  int v30; // r14d
  __int64 v31; // rdx
  int ModifierBits; // r12d
  __int64 v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rcx
  char v36; // al
  char v37; // bl
  char v38; // si
  void *v39; // r9
  __int16 *v40; // r13
  __int64 v41; // rdx
  char v42; // al
  char v43; // bl
  char v44; // si
  void *v45; // r9
  __int16 v46; // r8
  __int16 v47; // cx
  char v48; // r14
  char v49; // r15
  int v50; // ebx
  __int64 v51; // rax
  unsigned __int16 v52; // ax
  int v53; // r14d
  char v54; // bl
  char v55; // si
  __int64 v56; // rax
  __int64 v57; // r15
  __int64 v58; // r9
  char v59; // al
  unsigned __int16 v60; // cx
  __int64 v61; // r8
  _BYTE *v62; // rsi
  char v63; // dl
  unsigned __int16 ModificationNumber; // ax
  __int64 v65; // rdx
  __int64 v66; // r8
  __int64 v67; // r9
  int v68; // r10d
  __int64 v69; // r14
  __int64 v70; // rcx
  __int16 v71; // bx
  struct tagKL *v72; // rdx
  char v73; // bp
  __int64 v74; // rax
  WPP_TRACE_CONTROL_BLOCK *v75; // rcx
  char v76; // bp
  char v77; // r15
  __int64 v78; // rax
  __int64 (__fastcall *v79)(__int64); // rax
  unsigned __int16 v80; // cx
  char v81; // al
  int v82; // ebp
  int v83; // ebx
  struct tagKL *v84; // r14
  unsigned __int16 *v85; // rsi
  int v86; // r9d
  unsigned __int16 v87; // dx
  int v88; // eax
  char v89; // bp
  char v90; // r15
  __int64 v91; // rax
  struct DEADKEY *v92; // rdx
  __int64 v93; // [rsp+20h] [rbp-B8h]
  __int64 v94; // [rsp+28h] [rbp-B0h]
  __int64 v95; // [rsp+38h] [rbp-A0h]
  __int64 v96; // [rsp+40h] [rbp-98h]
  char v97; // [rsp+60h] [rbp-78h] BYREF
  char v98; // [rsp+61h] [rbp-77h] BYREF
  __int16 v99; // [rsp+64h] [rbp-74h] BYREF
  __int16 v100; // [rsp+68h] [rbp-70h] BYREF
  __int16 *v101; // [rsp+70h] [rbp-68h]
  struct tagKL *v102; // [rsp+78h] [rbp-60h]
  __int64 v103; // [rsp+80h] [rbp-58h]
  int v104; // [rsp+E0h] [rbp+8h]
  unsigned int v105; // [rsp+E8h] [rbp+10h]

  v11 = PtiCurrent();
  *a7 = a2 & 0x8000;
  if ( (_BYTE)a1 == 0xFF )
  {
    return 0LL;
  }
  v12 = a8;
  if ( a8 || (v13 = *((_QWORD *)v11 + 60), (v102 = (struct tagKL *)v13) == 0LL) )
  {
    v14 = HKLtoPKL((__int64)v11, a8);
    v102 = (struct tagKL *)v14;
    if ( !v14 )
    {
      return 0LL;
    }
    v10 = *(_QWORD *)(v14 + 48);
    v103 = *(_QWORD *)(v10 + 32);
  }
  else
  {
    v103 = *(_QWORD *)(*(_QWORD *)(v13 + 48) + 32LL);
  }
  v105 = a2 & 0x1FF;
  v15 = 1;
  UserSessionState = W32GetUserSessionState(v10, v12);
  v17 = 1;
  if ( (unsigned int)Feature_ToUnicodeNonDestructiveNumpad__private_IsEnabledDeviceUsageNoInline() )
  {
    v17 = (a6 & 4) == 0;
  }
  v18 = (unsigned __int16 *)(UserSessionState + 15532);
  v19 = (unsigned __int16 *)(UserSessionState + 15530);
  v101 = (__int16 *)v18;
  v20 = (char *)(UserSessionState + 15534);
  v99 = *(_WORD *)(UserSessionState + 15530);
  v21 = (char *)(UserSessionState + 15728);
  v100 = *v18;
  v97 = *v20;
  v98 = *v21;
  if ( !v17 )
  {
    v18 = (unsigned __int16 *)&v100;
    v101 = &v100;
    v19 = (unsigned __int16 *)&v99;
    v20 = &v97;
    v21 = &v98;
  }
  if ( (*a7 & 0x8000) != 0 )
  {
    if ( a1 == 18 )
    {
      v22 = *v19;
      v23 = *v20;
      if ( *v19 )
      {
        if ( v23 != 3 )
        {
          if ( v23 || (_InterlockedCompareExchange((volatile signed __int32 *)v11 + 134, 0, 0) & 8) == 0 )
          {
            if ( *v20 )
            {
              v24 = *((unsigned __int16 *)v102 + 36);
            }
            else
            {
              v24 = NlsOemCodePage;
            }
            v25 = (unsigned __int16)v24;
            if ( (unsigned __int16)(v24 - 932) <= 0x12u && (v26 = 393233, LOWORD(v25) = v24 - 932, _bittest(&v26, v25)) )
            {
              v27 = *v19;
              if ( (*v19 & 0xFF00) != 0 )
              {
                *v19 = HIBYTE(v27) | ((unsigned __int8)v27 << 8);
              }
              else if ( ((_WORD)v24 != 932 || (unsigned __int16)(v27 - 161) > 0x3Eu)
                     && (unsigned __int16)(v27 - 128) <= 0x7Fu )
              {
                v24 = 1252LL;
              }
            }
            else
            {
              *((_BYTE *)v19 + 1) = 0;
            }
            v22 = ApiSetEditionClientCharToWchar((unsigned __int16)v24, *v19, v24, 0LL);
          }
          else
          {
            *a7 |= 0x4000000u;
            v22 = *v19;
          }
        }
        *a4 = v22;
        *v18 = 0;
        *v20 = 0;
        *v19 = 0;
        *v21 &= ~2u;
        return 1LL;
      }
      if ( v23 )
      {
        *v20 = 0;
      }
    }
    else if ( a1 == *v18 )
    {
      *v18 = 0;
    }
  }
  v29 = a7;
  v30 = *a7 & 0x8000;
  if ( v30 && (a6 & 2) == 0 )
  {
    return 0LL;
  }
  ModifierBits = (unsigned __int16)GetModifierBits(*(unsigned __int8 ***)v103, a3);
  if ( !v30 )
  {
    v33 = (ModifierBits & 0xFFFFFFF7) - 4;
    if ( (unsigned int)v33 <= 1 )
    {
      if ( (a6 & 1) != 0 )
      {
        goto LABEL_85;
      }
      if ( *(_DWORD *)(W32GetUserSessionState(v33, v31) + 15732) && v105 == 83 )
      {
        v36 = *v21;
        if ( (*v21 & 2) == 0 )
        {
          *v20 = 2;
          *v21 = v36 | 2;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
            || (v37 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v37 = 0;
          }
          v38 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v37 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v39 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED) + 56728);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v37,
              v38,
              v39,
              4u,
              7u,
              0x12u,
              (GUID *)&WPP_8cbba536b36b3c4d9b61b8a367f92b4b_Traceguids);
          }
LABEL_52:
          v40 = v101;
LABEL_53:
          *v40 = a1;
LABEL_86:
          v29 = a7;
          goto LABEL_87;
        }
        goto LABEL_85;
      }
      if ( *(_DWORD *)(W32GetUserSessionState(v35, v34) + 15732) && v105 == 78 )
      {
        v42 = *v21;
        if ( (*v21 & 2) == 0 )
        {
          *v20 = 3;
          *v21 = v42 | 2;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
            || (v43 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v43 = 0;
          }
          v44 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v43 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v45 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v41) + 56728);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v43,
              v44,
              v45,
              4u,
              7u,
              0x13u,
              (GUID *)&WPP_8cbba536b36b3c4d9b61b8a367f92b4b_Traceguids);
          }
          goto LABEL_52;
        }
LABEL_85:
        LOWORD(ModifierBits) = ModifierBits & 0xFFFB;
        *v101 = 0;
        *v20 = 0;
        *v19 = 0;
        *v21 &= ~2u;
        goto LABEL_86;
      }
      v104 = NumPadScanCodeToHex(v105, a1);
      v46 = v104;
      if ( v104 < 0 )
      {
        goto LABEL_85;
      }
      v40 = v101;
      if ( (unsigned __int16)*v101 != a1 )
      {
        if ( *v20 == 2 || *v20 == 3 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
            || (v48 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v48 = 0;
          }
          v49 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v48 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v50 = *v19;
            v51 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
            WPP_RECORDER_AND_TRACE_SF_D(
              WPP_GLOBAL_Control->Logger,
              v48,
              v49,
              *(void **)(v51 + 56728),
              4u,
              7u,
              0x14u,
              (GUID *)&WPP_8cbba536b36b3c4d9b61b8a367f92b4b_Traceguids,
              v50);
            v46 = v104;
          }
          v52 = v46 + 16 * *v19;
          v53 = v52;
          *v19 = v52;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
            || (v54 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v54 = 0;
          }
          v55 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v54 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v56 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
            LODWORD(v96) = v53;
            WPP_RECORDER_AND_TRACE_SF_D(
              WPP_GLOBAL_Control->Logger,
              v54,
              v55,
              *(void **)(v56 + 56728),
              4u,
              7u,
              0x15u,
              (GUID *)&WPP_8cbba536b36b3c4d9b61b8a367f92b4b_Traceguids,
              v96);
          }
        }
        else
        {
          v47 = 10 * *v19;
          *v19 = v104 + v47;
          if ( !((_WORD)v104 + v47) && !v104 )
          {
            *v20 = 1;
          }
        }
        goto LABEL_53;
      }
      return 0LL;
    }
  }
LABEL_87:
  v57 = v103;
  if ( a1 == 8 && (*(_DWORD *)(v103 + 80) & 4) != 0 )
  {
    v58 = a3;
    v59 = *(_BYTE *)(a3 + 40);
    if ( (v59 & 1) != 0 )
    {
      *a4 = 8206;
      return 1LL;
    }
    if ( (v59 & 4) != 0 )
    {
      *a4 = 8207;
      return 1LL;
    }
  }
  else
  {
    if ( (_WORD)a1 == 231 && !(_BYTE)v105 )
    {
      v60 = *((_WORD *)PtiCurrent() + 465);
      goto LABEL_96;
    }
    v58 = a3;
  }
  v61 = *(_QWORD *)(v103 + 8);
  if ( !v61 )
  {
    return 0LL;
  }
LABEL_105:
  v62 = *(_BYTE **)v61;
  if ( !*(_QWORD *)v61 )
  {
    return 0LL;
  }
  while ( 1 )
  {
    if ( !*v62 )
    {
      v61 += 16LL;
      goto LABEL_105;
    }
    if ( *v62 == (_BYTE)a1 )
    {
      break;
    }
    v62 += *(unsigned __int8 *)(v61 + 9);
  }
  v63 = v62[1];
  if ( (v63 & 8) != 0 && (*(_BYTE *)(v58 + 5) & 8) != 0 )
  {
    LOWORD(ModifierBits) = ModifierBits | 8;
  }
  else if ( (v63 & 1) != 0 && (ModifierBits & 0xFFFE) == 0 && (*(_BYTE *)(v58 + 5) & 2) != 0
         || (v63 & 4) != 0 && (ModifierBits & 6) == 6 && (*(_BYTE *)(v58 + 5) & 2) != 0 )
  {
    LOWORD(ModifierBits) = ModifierBits ^ 1;
  }
  if ( (v63 & 2) != 0 && (ModifierBits & 0xFFFE) == 0 && (*(_BYTE *)(v58 + 5) & 2) != 0 )
  {
    v62 += *(unsigned __int8 *)(v61 + 9);
  }
  ModificationNumber = GetModificationNumber(*(_QWORD *)v103, ModifierBits);
  v69 = ModificationNumber;
  if ( ModificationNumber == 15 )
  {
    return 0LL;
  }
  v70 = *(unsigned __int8 *)(v66 + 8);
  if ( ModificationNumber >= (unsigned __int16)v70 || (v71 = *(_WORD *)&v62[2 * ModificationNumber + 2], v71 == -4096) )
  {
    if ( (((_WORD)ModifierBits - 2) & 0xFFF6) == 0 )
    {
      if ( a1 >= 0x41 && a1 <= 0x5A )
      {
        *a4 = a1 & 0x1F;
        return 1LL;
      }
      if ( a1 >= 0xFF61 && a1 <= 0xFF91 )
      {
        *a4 = InternalVkKeyScanEx((unsigned __int16)a1, (_QWORD *)v57) & 0x1F;
        return 1LL;
      }
    }
    return 0LL;
  }
  if ( v71 == -4095 )
  {
    v72 = v102;
    v62 += *(unsigned __int8 *)(v66 + 9);
    if ( !*((_WORD *)v102 + 37) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v15 = v68;
      }
      v73 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( !v15 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_143;
      }
      v74 = W32GetUserSessionState(WPP_GLOBAL_Control, v102);
      WPP_RECORDER_AND_TRACE_SF_hD(WPP_GLOBAL_Control->Logger, v15, v73, *(void **)(v74 + 56728), v93, v94, 0x16u, v95);
LABEL_142:
      v72 = v102;
LABEL_143:
      v80 = *(_WORD *)&v62[2 * v69 + 2];
      *a4 = v80;
      if ( (*v29 & 0x8000) == 0 && (a6 & 4) == 0 )
      {
        *((_WORD *)v72 + 37) = v80;
      }
      return 0xFFFFFFFFLL;
    }
    v75 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v76 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v76 = v68;
    }
    v77 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v76 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v78 = W32GetUserSessionState(WPP_GLOBAL_Control, v102);
      WPP_RECORDER_AND_TRACE_SF_hDhD(
        WPP_GLOBAL_Control->Logger,
        v76,
        v77,
        *(void **)(v78 + 56728),
        v93,
        v94,
        0x17u,
        v95);
    }
    v79 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v75, v72, v66, v67) + 48) + 4080LL);
    if ( v79 && (v79(1024LL) & 0x8000) != 0 )
    {
      goto LABEL_142;
    }
    goto LABEL_175;
  }
  if ( v71 != -4094 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v89 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v89 = v68;
    }
    v90 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v89 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v91 = W32GetUserSessionState(WPP_GLOBAL_Control, v65);
      WPP_RECORDER_AND_TRACE_SF_hD(WPP_GLOBAL_Control->Logger, v89, v90, *(void **)(v91 + 56728), v93, v94, 0x18u, v95);
    }
LABEL_175:
    v92 = *(struct DEADKEY **)(v103 + 16);
    if ( v92 && *((_WORD *)v102 + 37) )
    {
      result = ComposeDeadKeys(v102, v92, *(_WORD *)&v62[2 * v69 + 2], a4, a5, a6, *v29 & 0x8000);
      if ( (_DWORD)result )
      {
        *v29 |= 0x8000000u;
      }
      return result;
    }
    v60 = *(_WORD *)&v62[2 * v69 + 2];
LABEL_96:
    *a4 = v60;
    return 1LL;
  }
  if ( *(_WORD *)(v57 + 82) == (_WORD)v68 || (v70 = *(_QWORD *)(v57 + 88)) == 0 || (v81 = *(_BYTE *)v70) == 0 )
  {
LABEL_155:
    ApiSetEditionMessageBeep(v70, v65, v66, v67);
    return 0LL;
  }
  LOBYTE(v65) = *v62;
  v82 = v68;
  v83 = v68;
  while ( v81 != (_BYTE)v65 || *(_WORD *)(v70 + 2) != (_WORD)v69 )
  {
    v70 += *(unsigned __int8 *)(v57 + 85);
    v81 = *(_BYTE *)v70;
    if ( !*(_BYTE *)v70 )
    {
      goto LABEL_155;
    }
  }
  if ( *(_BYTE *)(v57 + 84) > (unsigned __int8)v68 )
  {
    v84 = v102;
    v85 = (unsigned __int16 *)(v70 + 4);
    v86 = a5;
    do
    {
      if ( v83 >= v86 )
      {
        break;
      }
      v87 = *v85;
      if ( *v85 == 0xF000 )
      {
        break;
      }
      if ( *((_WORD *)v84 + 37) == (_WORD)v68 )
      {
        a4[v83++] = v87;
      }
      else
      {
        v88 = ComposeDeadKeys(v84, *(struct DEADKEY **)(v57 + 16), v87, &a4[v83], v86 - v83, a6, *v29 & 0x8000);
        v86 = a5;
        LOWORD(v68) = 0;
        if ( v88 > 0 )
        {
          v83 += v88;
        }
      }
      ++v82;
      ++v85;
    }
    while ( v82 < *(unsigned __int8 *)(v57 + 84) );
    if ( v83 )
    {
      *v29 |= 0x8000000u;
    }
  }
  return (unsigned int)v83;
}
