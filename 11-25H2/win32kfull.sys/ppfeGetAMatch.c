/*
 * XREFs of ?ppfeGetAMatch@@YAPEAVPFE@@AEAUPARAMETERS@MAPPER@@PEAUtagENUMLOGFONTEXDVW@@PEBGKPEAKPEAU_POINTL@@3@Z
 * Callers:
 *     ?ppfeMapFont@LFONTCOREOBJ@@QEAAPEAVPFE@@AEAUPARAMETERS@MAPPER@@PEAKPEAU_POINTL@@1@Z
 * Callees:
 *     ??0MAPPER@@QEAA@AEAUPARAMETERS@0@PEAKPEAU_POINTL@@1PEBUtagENUMLOGFONTEXDVW@@PEBGK@Z
 *     ?bFoundExactMatch@MAPPER@@QEAAHPEAPEAU_FONTHASH@@H@Z
 *     ?bFoundForcedMatch@MAPPER@@QEAAHXZ
 *     ?bGetFaceName@MAPPER@@QEAAHXZ
 *     ?ppfeFirst@ENUMFHOBJ@@QEAAPEAVPFE@@XZ
 *     ?ppfeSynthesizeAMatch@MAPPER@@QEAAPEAVPFE@@PEAK0PEAU_POINTL@@@Z
 *     ?SkipInvalidPff@@YAPEAVPFF@@PEAV1@@Z
 *     ?vAttemptDeviceMatch@MAPPER@@QEAAXXZ
 *     ?vEmergency@MAPPER@@QEAAXXZ
 *     __security_check_cookie
 */

struct PFE *__fastcall ppfeGetAMatch(
        struct MAPPER::PARAMETERS *a1,
        struct tagENUMLOGFONTEXDVW *a2,
        unsigned __int16 *a3,
        __int64 a4,
        unsigned int *a5,
        struct _POINTL *a6,
        unsigned int *a7)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rbx
  __int64 SessionState; // rax
  unsigned int v16; // r9d
  __int64 v17; // rcx
  struct _FONTHASH **v18; // rdi
  struct PFE *result; // rax
  __int64 v20; // rdx
  unsigned int v21; // eax
  unsigned __int64 v22; // r10
  struct PFF *i; // rcx
  struct PFF *v24; // rax
  __int64 v25; // r10
  struct PFF *v26; // rbx
  _QWORD *v27; // rdi
  unsigned int v28; // [rsp+40h] [rbp-C8h]
  _QWORD v29[2]; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v30; // [rsp+60h] [rbp-A8h]
  _BYTE v31[180]; // [rsp+78h] [rbp-90h] BYREF
  int v32; // [rsp+12Ch] [rbp+24h]
  struct PFE *v33; // [rsp+140h] [rbp+38h]
  int v34; // [rsp+148h] [rbp+40h]
  _DWORD *v35; // [rsp+150h] [rbp+48h]
  _DWORD *v36; // [rsp+158h] [rbp+50h]
  _DWORD *v37; // [rsp+160h] [rbp+58h]
  unsigned int v38; // [rsp+16Ch] [rbp+64h]

  MAPPER::MAPPER((MAPPER *)v31, a1, a5, a6, a7, a2, a3, v28);
  v10 = *(_QWORD *)(W32GetSessionState(v9, v8) + 96);
  if ( (unsigned int)MAPPER::bFoundForcedMatch((MAPPER *)v31, v11) )
  {
    return v33;
  }
  v14 = *(_QWORD *)(v10 + 20408);
  if ( v14 )
  {
    if ( *(_DWORD *)(v14 + 28) )
    {
      v38 &= ~0x80u;
      if ( (unsigned int)MAPPER::bFoundExactMatch((MAPPER *)v31, (struct _FONTHASH **)v14, 0)
        || (unsigned int)MAPPER::bFoundExactMatch((MAPPER *)v31, (struct _FONTHASH **)(v14 + 8), 0) )
      {
        return v33;
      }
    }
  }
  SessionState = W32GetSessionState(v13, v12);
  v16 = v38;
  v17 = *(_QWORD *)(*(_QWORD *)(SessionState + 96) + 20424LL);
  if ( (v38 & 0x200) == 0 )
  {
    goto LABEL_7;
  }
  v22 = *(_QWORD *)a1;
  v38 |= 0x80u;
  for ( i = *(struct PFF **)(v17 + 8 * ((v22 >> 4) % *(unsigned int *)(v17 + 24)) + 40);
        ;
        i = (struct PFF *)*((_QWORD *)v24 + 1) )
  {
    v24 = SkipInvalidPff(i);
    v26 = v24;
    if ( !v24 || v25 == *((_QWORD *)v24 + 12) )
    {
      break;
    }
  }
  if ( !v24 )
  {
    goto LABEL_7;
  }
  v27 = (_QWORD *)((char *)v24 + 120);
  if ( (unsigned int)MAPPER::bFoundExactMatch((MAPPER *)v31, (struct _FONTHASH **)v24 + 15, 0)
    || (unsigned int)MAPPER::bFoundExactMatch((MAPPER *)v31, (struct _FONTHASH **)v26 + 14, 0) )
  {
    return v33;
  }
  v16 = v38;
  if ( (v38 & 0x20000000) == 0 )
  {
LABEL_7:
    v18 = *(struct _FONTHASH ***)(v10 + 20416);
    v38 = v16 & 0xFFFFFF7F;
    if ( (unsigned int)MAPPER::bFoundExactMatch((MAPPER *)v31, v18, 1)
      || (unsigned int)MAPPER::bFoundExactMatch((MAPPER *)v31, v18 + 1, 1) )
    {
      return v33;
    }
    result = v33;
    if ( v33 )
    {
      return result;
    }
    result = MAPPER::ppfeSynthesizeAMatch((MAPPER *)v31, a5, a7, a6);
    if ( result )
    {
      return result;
    }
    if ( !*((_BYTE *)a1 + 69) )
    {
      v21 = v38;
      if ( (v38 & 0x200) == 0 )
      {
        goto LABEL_15;
      }
      MAPPER::vAttemptDeviceMatch((MAPPER *)v31, v20);
      result = v33;
      if ( v33 )
      {
        return result;
      }
    }
    v21 = v38;
LABEL_15:
    if ( (v21 & 0x20000) == 0 )
    {
      MAPPER::bGetFaceName((MAPPER *)v31, v20);
      *v37 = 0;
      v34 = -1;
      v33 = 0LL;
      *v35 = 0;
      *v36 = 1;
      v36[1] = 1;
      v38 &= ~0x80u;
      v32 = -2;
      if ( (unsigned int)MAPPER::bFoundExactMatch((MAPPER *)v31, v18, 0)
        || (unsigned int)MAPPER::bFoundExactMatch((MAPPER *)v31, v18 + 1, 0) )
      {
        return v33;
      }
      result = v33;
      if ( v33 )
      {
        return result;
      }
      v21 = v38;
    }
    v38 = v21 | 0x4000000;
    MAPPER::vEmergency((MAPPER *)v31, v20);
    return v33;
  }
  result = v33;
  if ( !v33 || *(struct PFF **)v33 != v26 )
  {
    *a5 = 0;
    *a7 = 0;
    a6->y = 1;
    a6->x = 1;
    v29[1] = *v27;
    v29[0] = v27;
    v30 = 0LL;
    return ENUMFHOBJ::ppfeFirst((ENUMFHOBJ *)v29);
  }
  return result;
}
