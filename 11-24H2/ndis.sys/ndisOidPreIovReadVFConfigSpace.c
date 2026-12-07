/*
 * XREFs of ?ndisOidPreIovReadVFConfigSpace@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisCaptureIovOidContext@@YA?AUIovOidContext@@PEBU_NDIS_REQ_TRACKER@@@Z
 *     ?ndisGetOidSourceHandle@@YAPEAXPEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisIovFindVFByVFId@@YAPEAU_NDIS_VF_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@G@Z
 *     WPP_RECORDER_SF_qDD
 *     WPP_RECORDER_SF_qq
 */

unsigned __int8 __fastcall ndisOidPreIovReadVFConfigSpace(struct _NDIS_REQ_TRACKER *a1)
{
  __int64 v1; // rdi
  __int64 v3; // rax
  struct _NDIS_MINIPORT_BLOCK *v4; // rbp
  int *v5; // r11
  unsigned __int8 v6; // bl
  int v7; // eax
  unsigned int v8; // eax
  int v9; // ecx
  int v10; // eax
  int v11; // edx
  __int64 v12; // r8
  char v14[8]; // [rsp+30h] [rbp-A8h]
  __int128 v15; // [rsp+40h] [rbp-98h]
  __int64 v16; // [rsp+80h] [rbp-58h] BYREF

  v1 = *((_QWORD *)a1 + 4);
  v3 = ndisCaptureIovOidContext((__int64)&v16, a1);
  v15 = *(_OWORD *)v3;
  v4 = *(struct _NDIS_MINIPORT_BLOCK **)(v3 + 8);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Au,
      0x44u,
      (LPGUID)&WPP_86fb1f296b743fa3f80eb9b2342d7b40_Traceguids,
      v4,
      v1);
  }
  v5 = (int *)((char *)a1 + 40);
  if ( *(_DWORD *)(v1 + 4) != 12 )
  {
    goto LABEL_4;
  }
  v6 = 0;
  *v5 = 0;
  if ( *(_DWORD *)(v1 + 48) < 0x14u )
  {
    v7 = -1073676268;
LABEL_9:
    *(_DWORD *)(v1 + 68) = 20;
    *v5 = v7;
    goto LABEL_21;
  }
  if ( *(_DWORD *)(v1 + 52) < 0x14u )
  {
    v7 = -1073676266;
    goto LABEL_9;
  }
  v8 = *(_DWORD *)(*(_QWORD *)(v1 + 40) + 12LL) + *(_DWORD *)(*(_QWORD *)(v1 + 40) + 16LL);
  v9 = v8;
  if ( v8 < 0x14 )
  {
    v9 = 20;
  }
  if ( *(_DWORD *)(v1 + 48) < 0x14u )
  {
    v10 = -1073676268;
LABEL_16:
    *(_DWORD *)(v1 + 68) = v9;
    *v5 = v10;
    goto LABEL_21;
  }
  if ( *(_DWORD *)(v1 + 52) < v8 )
  {
    v10 = -1073676266;
    goto LABEL_16;
  }
  if ( ndisGetOidSourceHandle((struct _NDIS_OID_REQUEST *)v1) != &ndisIntReqGeneric )
  {
LABEL_4:
    *v5 = -1073741637;
LABEL_21:
    v6 = 1;
    goto LABEL_22;
  }
  if ( (_BYTE)v15 )
  {
    *(_DWORD *)(*((_QWORD *)a1 + 4) + 64LL) = v11;
    if ( !ndisIovFindVFByVFId(v4, *(_WORD *)(v12 + 4)) )
    {
      *v5 = -1073741811;
      goto LABEL_21;
    }
  }
LABEL_22:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v14 = v6;
    WPP_RECORDER_SF_qDD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Au,
      0x45u,
      (LPGUID)&WPP_86fb1f296b743fa3f80eb9b2342d7b40_Traceguids,
      v4,
      *(_QWORD *)v14,
      *v5);
  }
  return v6;
}
