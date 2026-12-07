/*
 * XREFs of ?ndisOidPreIovFreeVF@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisCaptureIovOidContext@@YA?AUIovOidContext@@PEBU_NDIS_REQ_TRACKER@@@Z
 *     ?ndisGetOidSourceHandle@@YAPEAXPEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisIovFindVFByVFId@@YAPEAU_NDIS_VF_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@G@Z
 *     WPP_RECORDER_SF_qDD
 *     WPP_RECORDER_SF_qq
 */

unsigned __int8 __fastcall ndisOidPreIovFreeVF(struct _NDIS_REQ_TRACKER *a1)
{
  __int64 v1; // rsi
  __int64 v3; // rax
  struct _NDIS_MINIPORT_BLOCK *v4; // rbp
  unsigned __int8 v5; // bl
  int v6; // r11d
  _BYTE *OidSourceHandle; // rax
  _LIST_ENTRY *VFByVFId; // rax
  _LIST_ENTRY *v9; // r10
  char v11[8]; // [rsp+30h] [rbp-A8h]
  __int128 v12; // [rsp+40h] [rbp-98h]
  __int128 v13; // [rsp+50h] [rbp-88h]
  __int128 v14; // [rsp+60h] [rbp-78h]
  __int64 v15; // [rsp+80h] [rbp-58h] BYREF

  v1 = *((_QWORD *)a1 + 4);
  v3 = ndisCaptureIovOidContext((__int64)&v15, a1);
  v12 = *(_OWORD *)v3;
  v13 = *(_OWORD *)(v3 + 16);
  v14 = *(_OWORD *)(v3 + 32);
  v4 = *(struct _NDIS_MINIPORT_BLOCK **)(v3 + 8);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Au,
      0x2Au,
      (LPGUID)&WPP_86fb1f296b743fa3f80eb9b2342d7b40_Traceguids,
      v4,
      v1);
  }
  v5 = 1;
  if ( *(_DWORD *)(v1 + 4) != 1 )
  {
    goto LABEL_19;
  }
  LOBYTE(v6) = 0;
  *((_DWORD *)a1 + 10) = 0;
  if ( *(_DWORD *)(v1 + 48) < 0xAu )
  {
    *(_DWORD *)(v1 + 56) = 10;
    *((_DWORD *)a1 + 10) = -1073676268;
    goto LABEL_20;
  }
  if ( !(_BYTE)v12 )
  {
    goto LABEL_7;
  }
  if ( (BYTE1(v12)
     || *((_QWORD *)&v14 + 1) && *((_QWORD *)&v13 + 1) && (*(_BYTE *)(*((_QWORD *)&v14 + 1) + 8LL) & 3) == 3)
    && (OidSourceHandle = ndisGetOidSourceHandle((struct _NDIS_OID_REQUEST *)v1)) != 0LL
    && *OidSourceHandle == 18 )
  {
    VFByVFId = ndisIovFindVFByVFId(v4, *(_WORD *)(*(_QWORD *)(v1 + 40) + 8LL));
    if ( VFByVFId && VFByVFId[3].Blink == v9 && HIDWORD(VFByVFId[4].Blink) == v6 )
    {
      *(_QWORD *)(v1 + 144) = VFByVFId;
LABEL_7:
      v5 = v6;
      goto LABEL_20;
    }
    *((_DWORD *)a1 + 10) = -1073741811;
  }
  else
  {
LABEL_19:
    *((_DWORD *)a1 + 10) = -1073741637;
  }
LABEL_20:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v11 = v5;
    WPP_RECORDER_SF_qDD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Au,
      0x2Bu,
      (LPGUID)&WPP_86fb1f296b743fa3f80eb9b2342d7b40_Traceguids,
      v4,
      *(_QWORD *)v11,
      *((_DWORD *)a1 + 10));
  }
  return v5;
}
