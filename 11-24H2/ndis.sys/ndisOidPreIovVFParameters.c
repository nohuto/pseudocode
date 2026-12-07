/*
 * XREFs of ?ndisOidPreIovVFParameters@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisCaptureIovOidContext@@YA?AUIovOidContext@@PEBU_NDIS_REQ_TRACKER@@@Z
 *     ?ndisIovFindVFByVFId@@YAPEAU_NDIS_VF_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@G@Z
 *     memmove
 *     WPP_RECORDER_SF_qDD
 *     WPP_RECORDER_SF_qq
 */

unsigned __int8 __fastcall ndisOidPreIovVFParameters(struct _NDIS_REQ_TRACKER *a1)
{
  __int64 v1; // rbp
  __int64 v3; // rax
  struct _NDIS_MINIPORT_BLOCK *v4; // r14
  int v5; // ebx
  unsigned __int8 v6; // di
  __int64 v7; // r10
  _LIST_ENTRY *VFByVFId; // rax
  void *v9; // r10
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
      0x2Eu,
      (LPGUID)&WPP_86fb1f296b743fa3f80eb9b2342d7b40_Traceguids,
      v4,
      v1);
  }
  if ( *(_DWORD *)(v1 + 4) != 12 )
  {
    goto LABEL_17;
  }
  v5 = 0;
  *((_DWORD *)a1 + 10) = 0;
  if ( *(_DWORD *)(v1 + 48) >= 0x660u )
  {
    if ( *(_DWORD *)(v1 + 52) < 0x660u )
    {
      v5 = -1073676266;
      goto LABEL_8;
    }
    if ( !(_BYTE)v12 )
    {
      v6 = 0;
      goto LABEL_20;
    }
    if ( *((_QWORD *)&v14 + 1) && *((_QWORD *)&v13 + 1) && (*(_BYTE *)(*((_QWORD *)&v14 + 1) + 8LL) & 3) == 3 )
    {
      v7 = *(_QWORD *)(v1 + 40);
      *(_DWORD *)(v1 + 64) = 1632;
      VFByVFId = ndisIovFindVFByVFId(v4, *(_WORD *)(v7 + 1626));
      if ( VFByVFId )
      {
        memmove(v9, &VFByVFId[6], 0x660uLL);
        *(_DWORD *)(v1 + 60) = 1632;
      }
      else
      {
        v5 = -1073741811;
      }
      goto LABEL_18;
    }
LABEL_17:
    v5 = -1073741637;
LABEL_18:
    *((_DWORD *)a1 + 10) = v5;
    goto LABEL_19;
  }
  v5 = -1073676268;
LABEL_8:
  *(_DWORD *)(v1 + 68) = 1632;
  *((_DWORD *)a1 + 10) = v5;
LABEL_19:
  v6 = 1;
LABEL_20:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v11 = v6;
    WPP_RECORDER_SF_qDD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Au,
      0x2Fu,
      (LPGUID)&WPP_86fb1f296b743fa3f80eb9b2342d7b40_Traceguids,
      v4,
      *(_QWORD *)v11,
      v5);
  }
  return v6;
}
