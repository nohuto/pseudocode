/*
 * XREFs of ?evaluate@_tip_GamingPostureControllerStateChangeTest@@QEAAXXZ
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_GamingPostureControllerStateChangeTest@@U1@@details@tip2@@EEAAXXZ
 * Callees:
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z
 */

void __fastcall _tip_GamingPostureControllerStateChangeTest::evaluate(
        _tip_GamingPostureControllerStateChangeTest *this,
        const char *a2)
{
  __int64 v3; // rcx
  char v4; // r8
  char v5; // cl
  char v6; // al
  char v7; // al
  const char *v8; // rax
  __int64 v9; // r10
  __int64 v10; // rcx
  char v11; // r9
  __int64 v12; // r10
  char v13; // r9
  const char *v14; // rax
  __int64 v15; // r10
  __int64 v16; // rdx
  char v17; // r9
  __int64 v18; // r10
  char v19; // r9
  __int64 v20; // r10
  char v21; // r9
  __int64 v22; // r10
  char v23; // r9
  __int64 v24; // r10
  char v25; // r9
  const char *v26; // rax
  __int64 v27; // r10
  __int64 v28; // rcx
  char v29; // r9
  __int64 v30; // r10
  char v31; // r9
  char v32; // cl
  __int64 v33; // r10
  char v34; // r9
  __int64 v35; // r10
  char v36; // r9
  char v37; // cl
  __int64 v38; // r10
  char v39; // r9
  __int64 v40; // r10
  char v41; // r9
  __int64 v42; // r10
  char v43; // r9
  __int64 v44; // r10
  char v45; // r9
  __int64 v46; // r10
  char v47; // r9
  __int64 v48; // r10
  char v49; // r9
  __int64 v50; // r10
  char v51; // r9
  __int64 v52; // r10
  char v53; // r9
  __int64 v54; // rax

  v3 = *((_QWORD *)this + 1);
  if ( (*(_DWORD *)(v3 + 56) & 0x200) == 0 )
  {
    if ( !*(_BYTE *)(v3 + 152) )
    {
      *(_BYTE *)(v3 + 152) = 3;
      *(_WORD *)(v3 + 154) = 16385;
      *(_QWORD *)(v3 + 160) = 0LL;
    }
    return;
  }
  if ( *((_BYTE *)this + 18) && !*((_BYTE *)this + 19) )
  {
    v4 = 1;
LABEL_9:
    v5 = 0;
    goto LABEL_10;
  }
  v4 = 0;
  if ( !*((_BYTE *)this + 18) )
  {
    goto LABEL_9;
  }
  v5 = 1;
  if ( !*((_BYTE *)this + 19) )
  {
    goto LABEL_9;
  }
LABEL_10:
  if ( *((_BYTE *)this + 22) || *((_BYTE *)this + 23) || *((_BYTE *)this + 24) || (v6 = 0, *((_BYTE *)this + 27)) )
  {
    v6 = 1;
  }
  LOBYTE(a2) = v6;
  v7 = *((_BYTE *)this + 26) | v6;
  if ( !*((_BYTE *)this + 17) )
  {
    if ( !*((_BYTE *)this + 16) )
    {
      v8 = tip2::details::reason_string((tip2::details *)"reason::prerequisites_not_met_for_exit", a2);
      v10 = *(_QWORD *)(v9 + 8);
      if ( *(_BYTE *)(v10 + 152) != v11 )
      {
        return;
      }
      *(_WORD *)(v10 + 154) = 12;
      goto LABEL_19;
    }
    if ( !*((_BYTE *)this + 17) && *((_BYTE *)this + 16) )
    {
      if ( v7 )
      {
        v8 = tip2::details::reason_string((tip2::details *)"reason::acted_on_request_with_unmet_prerequisites", a2);
        v10 = *(_QWORD *)(v12 + 8);
        if ( *(_BYTE *)(v10 + 152) != v13 )
        {
          return;
        }
        *(_WORD *)(v10 + 154) = 13;
        goto LABEL_19;
      }
      if ( *((_BYTE *)this + 16) )
      {
        v14 = tip2::details::reason_string((tip2::details *)"reason::prerequisites_not_met", a2);
        v16 = *(_QWORD *)(v15 + 8);
        if ( *(_BYTE *)(v16 + 152) != v17 )
        {
          return;
        }
        *(_WORD *)(v16 + 154) = 11;
LABEL_28:
        *(_BYTE *)(v16 + 152) = 4;
        goto LABEL_29;
      }
    }
  }
  if ( v4 )
  {
    if ( !v7 )
    {
      v14 = tip2::details::reason_string((tip2::details *)"reason::invalid_transition", a2);
      v16 = *(_QWORD *)(v20 + 8);
      if ( *(_BYTE *)(v16 + 152) != v21 )
      {
        return;
      }
      *(_BYTE *)(v16 + 152) = 4;
      *(_WORD *)(v16 + 154) = 4;
LABEL_29:
      *(_QWORD *)(v16 + 160) = v14;
      return;
    }
    v8 = tip2::details::reason_string((tip2::details *)"reason::acted_on_an_invalid_transition", a2);
    v10 = *(_QWORD *)(v18 + 8);
    if ( *(_BYTE *)(v10 + 152) != v19 )
    {
      return;
    }
    *(_WORD *)(v10 + 154) = 1;
LABEL_19:
    *(_BYTE *)(v10 + 152) = 3;
    *(_QWORD *)(v10 + 160) = v8;
    return;
  }
  if ( v5 )
  {
    if ( v7 )
    {
      v8 = tip2::details::reason_string((tip2::details *)"reason::acted_on_repeat_request", a2);
      v10 = *(_QWORD *)(v22 + 8);
      if ( *(_BYTE *)(v10 + 152) != v23 )
      {
        return;
      }
      *(_WORD *)(v10 + 154) = 2;
      goto LABEL_19;
    }
    if ( !*((_BYTE *)this + 21) )
    {
      v8 = tip2::details::reason_string((tip2::details *)"reason::didnt_wait_on_in_progress_change", a2);
      v10 = *(_QWORD *)(v24 + 8);
      if ( *(_BYTE *)(v10 + 152) != v25 )
      {
        return;
      }
      *(_WORD *)(v10 + 154) = 6;
      goto LABEL_19;
    }
LABEL_85:
    v54 = *((_QWORD *)this + 1);
    if ( !*(_BYTE *)(v54 + 152) )
    {
      *(_BYTE *)(v54 + 152) = 1;
      *(_WORD *)(v54 + 154) = 0x8000;
      *(_QWORD *)(v54 + 160) = 0LL;
    }
    return;
  }
  if ( !*((_BYTE *)this + 20) )
  {
    if ( *((_DWORD *)this + 7) == -2147467260 )
    {
      v32 = 1;
      if ( (_BYTE)a2 )
      {
        v8 = tip2::details::reason_string((tip2::details *)"reason::acted_on_canceled_request", a2);
        v10 = *(_QWORD *)(v33 + 8);
        if ( *(_BYTE *)(v10 + 152) != v34 )
        {
          return;
        }
        *(_WORD *)(v10 + 154) = 18;
        goto LABEL_19;
      }
    }
    else
    {
      v32 = 0;
    }
    if ( v32 )
    {
      v14 = tip2::details::reason_string((tip2::details *)"reason::canceled_by_user", a2);
      v16 = *(_QWORD *)(v35 + 8);
      if ( *(_BYTE *)(v16 + 152) != v36 )
      {
        return;
      }
      *(_WORD *)(v16 + 154) = 15;
      goto LABEL_28;
    }
    if ( *((_DWORD *)this + 7) == -2147024546 )
    {
      v37 = 1;
      if ( (_BYTE)a2 )
      {
        v8 = tip2::details::reason_string((tip2::details *)"reason::acted_when_restart_was_required", a2);
        v10 = *(_QWORD *)(v38 + 8);
        if ( *(_BYTE *)(v10 + 152) != v39 )
        {
          return;
        }
        *(_WORD *)(v10 + 154) = 19;
        goto LABEL_19;
      }
    }
    else
    {
      v37 = 0;
    }
    if ( v37 )
    {
      v14 = tip2::details::reason_string((tip2::details *)"reason::restart_required", a2);
      v16 = *(_QWORD *)(v40 + 8);
      if ( *(_BYTE *)(v16 + 152) != v41 )
      {
        return;
      }
      *(_WORD *)(v16 + 154) = 16;
      goto LABEL_28;
    }
    if ( !v7 )
    {
      v8 = tip2::details::reason_string((tip2::details *)"reason::didnt_act_on_state_change", a2);
      v10 = *(_QWORD *)(v42 + 8);
      if ( *(_BYTE *)(v10 + 152) != v43 )
      {
        return;
      }
      *(_WORD *)(v10 + 154) = 7;
      goto LABEL_19;
    }
    if ( !*((_BYTE *)this + 23) )
    {
      v8 = tip2::details::reason_string((tip2::details *)"reason::didnt_publish_wnf", a2);
      v10 = *(_QWORD *)(v44 + 8);
      if ( *(_BYTE *)(v10 + 152) != v45 )
      {
        return;
      }
      *(_WORD *)(v10 + 154) = 8;
      goto LABEL_19;
    }
    if ( *((_BYTE *)this + 16) )
    {
      if ( !*((_BYTE *)this + 24) )
      {
        v8 = tip2::details::reason_string((tip2::details *)"reason::didnt_launch_gaming_app", a2);
        v10 = *(_QWORD *)(v46 + 8);
        if ( *(_BYTE *)(v10 + 152) != v47 )
        {
          return;
        }
        *(_WORD *)(v10 + 154) = 9;
        goto LABEL_19;
      }
    }
    else if ( !*((_BYTE *)this + 32) && !*((_BYTE *)this + 27) )
    {
      v8 = tip2::details::reason_string((tip2::details *)"reason::didnt_raise_desktop", a2);
      v10 = *(_QWORD *)(v48 + 8);
      if ( *(_BYTE *)(v10 + 152) != v49 )
      {
        return;
      }
      *(_WORD *)(v10 + 154) = 14;
      goto LABEL_19;
    }
    if ( !*((_BYTE *)this + 25) )
    {
      v8 = tip2::details::reason_string((tip2::details *)"reason::didnt_signal_in_progress_state_change_event", a2);
      v10 = *(_QWORD *)(v50 + 8);
      if ( *(_BYTE *)(v10 + 152) != v51 )
      {
        return;
      }
      *(_WORD *)(v10 + 154) = 10;
      goto LABEL_19;
    }
    if ( *((int *)this + 7) < 0 )
    {
      v8 = tip2::details::reason_string((tip2::details *)"reason::unexpected_exception", a2);
      v10 = *(_QWORD *)(v52 + 8);
      if ( *(_BYTE *)(v10 + 152) != v53 )
      {
        return;
      }
      *(_WORD *)(v10 + 154) = 17;
      goto LABEL_19;
    }
    goto LABEL_85;
  }
  if ( !v7 )
  {
    v14 = tip2::details::reason_string((tip2::details *)"reason::noop_state_change", a2);
    v16 = *(_QWORD *)(v30 + 8);
    if ( *(_BYTE *)(v16 + 152) != v31 )
    {
      return;
    }
    *(_WORD *)(v16 + 154) = 5;
    goto LABEL_28;
  }
  v26 = tip2::details::reason_string((tip2::details *)"reason::acted_on_noop_state_change", a2);
  v28 = *(_QWORD *)(v27 + 8);
  if ( *(_BYTE *)(v28 + 152) == v29 )
  {
    *(_QWORD *)(v28 + 160) = v26;
    *(_BYTE *)(v28 + 152) = 3;
    *(_WORD *)(v28 + 154) = 3;
  }
}
