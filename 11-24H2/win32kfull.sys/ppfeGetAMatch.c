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
  int v8; // edx
  int v9; // ecx
  __int64 v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  int v14; // edx
  int v15; // ecx
  __int64 v16; // rbx
  __int64 SessionState; // rax
  unsigned int v18; // r9d
  __int64 v19; // rcx
  struct _FONTHASH **v20; // rdi
  struct PFE *result; // rax
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // r9
  unsigned int v25; // eax
  unsigned __int64 v26; // r10
  struct PFF *i; // rcx
  struct PFF *v28; // rax
  __int64 v29; // r10
  struct PFF *v30; // rbx
  _QWORD *v31; // rdi
  unsigned int v32; // [rsp+40h] [rbp-C8h]
  _QWORD v33[2]; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v34; // [rsp+60h] [rbp-A8h]
  _BYTE v35[180]; // [rsp+78h] [rbp-90h] BYREF
  int v36; // [rsp+12Ch] [rbp+24h]
  struct PFE *v37; // [rsp+140h] [rbp+38h]
  int v38; // [rsp+148h] [rbp+40h]
  _DWORD *v39; // [rsp+150h] [rbp+48h]
  _DWORD *v40; // [rsp+158h] [rbp+50h]
  _DWORD *v41; // [rsp+160h] [rbp+58h]
  unsigned int v42; // [rsp+16Ch] [rbp+64h]

  MAPPER::MAPPER((MAPPER *)v35, a1, a5, a6, a7, a2, a3, v32);
  v10 = *(_QWORD *)(W32GetSessionState(v9, v8) + 96);
  if ( (unsigned int)MAPPER::bFoundForcedMatch((MAPPER *)v35, v11, v12, v13) )
  {
    return v37;
  }
  v16 = *(_QWORD *)(v10 + 20408);
  if ( v16 )
  {
    if ( *(_DWORD *)(v16 + 28) )
    {
      v42 &= ~0x80u;
      if ( (unsigned int)MAPPER::bFoundExactMatch((MAPPER *)v35, (struct _FONTHASH **)v16, 0)
        || (unsigned int)MAPPER::bFoundExactMatch((MAPPER *)v35, (struct _FONTHASH **)(v16 + 8), 0) )
      {
        return v37;
      }
    }
  }
  SessionState = W32GetSessionState(v15, v14);
  v18 = v42;
  v19 = *(_QWORD *)(*(_QWORD *)(SessionState + 96) + 20424LL);
  if ( (v42 & 0x200) == 0 )
  {
    goto LABEL_7;
  }
  v26 = *(_QWORD *)a1;
  v42 |= 0x80u;
  for ( i = *(struct PFF **)(v19 + 8 * ((v26 >> 4) % *(unsigned int *)(v19 + 24)) + 40);
        ;
        i = (struct PFF *)*((_QWORD *)v28 + 1) )
  {
    v28 = SkipInvalidPff(i);
    v30 = v28;
    if ( !v28 || v29 == *((_QWORD *)v28 + 12) )
    {
      break;
    }
  }
  if ( !v28 )
  {
    goto LABEL_7;
  }
  v31 = (_QWORD *)((char *)v28 + 120);
  if ( (unsigned int)MAPPER::bFoundExactMatch((MAPPER *)v35, (struct _FONTHASH **)v28 + 15, 0)
    || (unsigned int)MAPPER::bFoundExactMatch((MAPPER *)v35, (struct _FONTHASH **)v30 + 14, 0) )
  {
    return v37;
  }
  v18 = v42;
  if ( (v42 & 0x20000000) == 0 )
  {
LABEL_7:
    v20 = *(struct _FONTHASH ***)(v10 + 20416);
    v42 = v18 & 0xFFFFFF7F;
    if ( (unsigned int)MAPPER::bFoundExactMatch((MAPPER *)v35, v20, 1)
      || (unsigned int)MAPPER::bFoundExactMatch((MAPPER *)v35, v20 + 1, 1) )
    {
      return v37;
    }
    result = v37;
    if ( v37 )
    {
      return result;
    }
    result = MAPPER::ppfeSynthesizeAMatch((MAPPER *)v35, a5, a7, a6);
    if ( result )
    {
      return result;
    }
    if ( !*((_BYTE *)a1 + 69) )
    {
      v25 = v42;
      if ( (v42 & 0x200) == 0 )
      {
        goto LABEL_15;
      }
      MAPPER::vAttemptDeviceMatch((MAPPER *)v35, v22);
      result = v37;
      if ( v37 )
      {
        return result;
      }
    }
    v25 = v42;
LABEL_15:
    if ( (v25 & 0x20000) == 0 )
    {
      MAPPER::bGetFaceName((MAPPER *)v35, v22, v23, v24);
      *v41 = 0;
      v38 = -1;
      v37 = 0LL;
      *v39 = 0;
      *v40 = 1;
      v40[1] = 1;
      v42 &= ~0x80u;
      v36 = -2;
      if ( (unsigned int)MAPPER::bFoundExactMatch((MAPPER *)v35, v20, 0)
        || (unsigned int)MAPPER::bFoundExactMatch((MAPPER *)v35, v20 + 1, 0) )
      {
        return v37;
      }
      result = v37;
      if ( v37 )
      {
        return result;
      }
      v25 = v42;
    }
    v42 = v25 | 0x4000000;
    MAPPER::vEmergency((MAPPER *)v35, v22);
    return v37;
  }
  result = v37;
  if ( !v37 || *(struct PFF **)v37 != v30 )
  {
    *a5 = 0;
    *a7 = 0;
    a6->y = 1;
    a6->x = 1;
    v33[1] = *v31;
    v33[0] = v31;
    v34 = 0LL;
    return ENUMFHOBJ::ppfeFirst((ENUMFHOBJ *)v33);
  }
  return result;
}
