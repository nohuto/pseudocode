/*
 * XREFs of RIMAllocateHidConfigDesc
 * Callers:
 *     RIMCreateHidDesc
 * Callees:
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     RIMDeliverConfigRequest
 *     RIMFreeHidDesc
 *     RIMGetDeviceParent
 *     RIMIsParentCommon
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_DD
 *     WPP_RECORDER_AND_TRACE_SF_S
 */

__int64 __fastcall RIMAllocateHidConfigDesc(
        __int64 a1,
        __int64 a2,
        _DEVICE_OBJECT *a3,
        __int64 a4,
        unsigned __int16 *a5,
        __int64 a6)
{
  char v9; // bl
  char v10; // di
  __int64 UserSessionState; // rax
  char v12; // r14
  char v13; // r12
  int v14; // ebx
  int v15; // edi
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r13
  char v20; // bp
  char v21; // di
  const wchar_t *v22; // rbx
  __int64 v23; // rax
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // r8
  char v28; // r14
  char v29; // di
  int v30; // ebx
  __int64 v31; // rax
  __int64 v32; // rdx
  __int64 v33; // r8
  char v34; // bp
  char v35; // r12
  __int64 v36; // rax
  int v37; // r12d
  __int64 i; // rbp
  int v39; // ecx
  int v40; // ebp
  ULONG v41; // r9d
  char v42; // bl
  char v43; // di
  __int64 v44; // rax
  __int64 v45; // rcx
  int v46; // ebp
  __int64 v47; // r8
  char v48; // bl
  char v49; // di
  __int64 v50; // rax
  USHORT v51; // [rsp+30h] [rbp-48h]
  int v52; // [rsp+40h] [rbp-38h]

  if ( !a4 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v9 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v9 = 0;
    }
    v10 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v9,
        v10,
        *(void **)(UserSessionState + 20520),
        3u,
        1u,
        0x2Eu,
        (GUID *)&WPP_d6a2dd327b813527c1da8c39f5555e3e_Traceguids);
    }
    return 0LL;
  }
  if ( !a5[4] )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v12 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v12 = 0;
    }
    v13 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v12 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v14 = *a5;
      v15 = a5[1];
      v16 = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3);
      WPP_RECORDER_AND_TRACE_SF_DD(
        WPP_GLOBAL_Control->Logger,
        v12,
        v13,
        *(void **)(v16 + 20520),
        3u,
        1u,
        0x2Fu,
        (GUID *)&WPP_d6a2dd327b813527c1da8c39f5555e3e_Traceguids,
        v15,
        v14);
    }
    return 0LL;
  }
  v19 = Win32AllocPoolZInitImpl(256LL, 0x78uLL, 1147695954LL);
  if ( !v19 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v20 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v20 = 0;
    }
    v21 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v20 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v22 = *(const wchar_t **)(a2 + 200);
      v23 = W32GetUserSessionState(WPP_GLOBAL_Control, v17, v18);
      WPP_RECORDER_AND_TRACE_SF_S(
        WPP_GLOBAL_Control->Logger,
        v20,
        v21,
        *(void **)(v23 + 20520),
        3u,
        1u,
        0x30u,
        (GUID *)&WPP_d6a2dd327b813527c1da8c39f5555e3e_Traceguids,
        v22);
    }
    return 0LL;
  }
  v25 = Win32AllocPoolZInitImpl(64LL, a5[4], 1886417746LL);
  *(_QWORD *)(v19 + 32) = v25;
  if ( !v25 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v28 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v28 = 0;
    }
    v29 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v28 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v30 = a5[4];
      v31 = W32GetUserSessionState(WPP_GLOBAL_Control, v26, v27);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v28,
        v29,
        *(void **)(v31 + 20520),
        3u,
        1u,
        0x31u,
        (GUID *)&WPP_d6a2dd327b813527c1da8c39f5555e3e_Traceguids,
        v30);
    }
    goto LABEL_87;
  }
  *(_OWORD *)(v19 + 40) = *(_OWORD *)a5;
  *(_OWORD *)(v19 + 56) = *((_OWORD *)a5 + 1);
  *(_OWORD *)(v19 + 72) = *((_OWORD *)a5 + 2);
  *(_OWORD *)(v19 + 88) = *((_OWORD *)a5 + 3);
  *(_QWORD *)(v19 + 16) = a4;
  *(_QWORD *)(v19 + 104) = *(_QWORD *)a6;
  *(_DWORD *)(v19 + 112) = *(_DWORD *)(a6 + 8);
  if ( !(unsigned int)RIMGetDeviceParent(a3, a2, v27) )
  {
    v34 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v35 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v34 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v36 = W32GetUserSessionState(WPP_GLOBAL_Control, v32, v33);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v34,
        v35,
        *(void **)(v36 + 20520),
        3u,
        1u,
        0x32u,
        (GUID *)&WPP_d6a2dd327b813527c1da8c39f5555e3e_Traceguids);
    }
  }
  v37 = 0;
  for ( i = *(_QWORD *)(a1 + 424); ; i = *(_QWORD *)(i + 40) )
  {
    if ( !i )
    {
      goto LABEL_77;
    }
    if ( (*(_DWORD *)(i + 168) & 0x400) == 0 && (*(_DWORD *)(i + 184) & 0x80u) != 0 )
    {
      v39 = *(_DWORD *)(*(_QWORD *)(i + 480) + 24LL);
      if ( (unsigned int)(v39 - 1) <= 3 || v39 == 7 )
      {
        if ( (unsigned int)RIMIsParentCommon(
                             a2,
                             i,
                             v19,
                             *(_WORD *)(*(_QWORD *)(i + 464) + 110LL),
                             *(_WORD *)(*(_QWORD *)(i + 464) + 112LL)) )
        {
          break;
        }
      }
    }
  }
  v26 = *(_QWORD *)(i + 480);
  if ( (*(_DWORD *)(i + 184) & 0x80u) != 0 && (unsigned int)(*(_DWORD *)(v26 + 24) - 1) <= 3 )
  {
    v37 = 1;
  }
  if ( !__CFSHR__(*(_DWORD *)(v26 + 368), 13) )
  {
LABEL_77:
    *(_DWORD *)(a2 + 48) = 3;
    return v19;
  }
  v40 = *(_DWORD *)(a1 + 84);
  if ( v37 )
  {
    if ( (v40 & 0x10) != 0 )
    {
      *(_DWORD *)(a2 + 168) |= 0x800u;
      v41 = 2;
LABEL_68:
      v46 = RIMDeliverConfigRequest((struct RIMDEV *)a2, v19, 82, v41);
      if ( v46 < 0 )
      {
        v48 = 0;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
        {
          v45 = WPP_GLOBAL_Control->Flags[0];
          if ( (v45 & 1) != 0 && WPP_GLOBAL_Control->Level >= 3u )
          {
            v48 = 1;
          }
        }
        v49 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v48 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v50 = W32GetUserSessionState(v45, WPP_GLOBAL_Control, v47);
          WPP_RECORDER_AND_TRACE_SF_d(
            WPP_GLOBAL_Control->Logger,
            v48,
            v49,
            *(void **)(v50 + 20520),
            3u,
            1u,
            0x35u,
            (GUID *)&WPP_d6a2dd327b813527c1da8c39f5555e3e_Traceguids,
            v46);
        }
      }
      goto LABEL_77;
    }
    v42 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v43 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v42 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v44 = W32GetUserSessionState(WPP_GLOBAL_Control, v26, v27);
      v52 = v40;
      v51 = 51;
LABEL_86:
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v42,
        v43,
        *(void **)(v44 + 20520),
        3u,
        1u,
        v51,
        (GUID *)&WPP_d6a2dd327b813527c1da8c39f5555e3e_Traceguids,
        v52);
    }
  }
  else
  {
    if ( (v40 & 8) != 0 )
    {
      *(_DWORD *)(a2 + 168) |= 0x1000u;
      v41 = 3;
      goto LABEL_68;
    }
    v42 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v43 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v42 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v44 = W32GetUserSessionState(WPP_GLOBAL_Control, v26, v27);
      v52 = v40;
      v51 = 52;
      goto LABEL_86;
    }
  }
LABEL_87:
  RIMFreeHidDesc((char *)v19, v26, v27);
  return 0LL;
}
