/*
 * XREFs of ?ndisOidPreIovVfSerialNumber@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisCaptureIovOidContext@@YA?AUIovOidContext@@PEBU_NDIS_REQ_TRACKER@@@Z
 *     WPP_RECORDER_SF_qDD
 *     WPP_RECORDER_SF_qq
 */

unsigned __int8 __fastcall ndisOidPreIovVfSerialNumber(struct _NDIS_REQ_TRACKER *a1)
{
  __int64 v1; // rdi
  unsigned __int8 v3; // bl
  __int64 v4; // rax
  __int64 v5; // rsi
  _DWORD *v6; // rdx
  _DWORD *v7; // rcx
  char v9[8]; // [rsp+30h] [rbp-A8h]
  __int128 v10; // [rsp+40h] [rbp-98h]
  __int128 v11; // [rsp+60h] [rbp-78h]
  __int64 v12; // [rsp+80h] [rbp-58h] BYREF

  v1 = *((_QWORD *)a1 + 4);
  v3 = 0;
  v4 = ndisCaptureIovOidContext((__int64)&v12, a1);
  v10 = *(_OWORD *)v4;
  v11 = *(_OWORD *)(v4 + 32);
  v5 = *(_QWORD *)(v4 + 8);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Au,
      0x58u,
      (LPGUID)&WPP_86fb1f296b743fa3f80eb9b2342d7b40_Traceguids,
      v5,
      v1);
  }
  v6 = (_DWORD *)((char *)a1 + 40);
  if ( (*(_DWORD *)(v1 + 4) & 0xFFFFFFFD) != 0 )
  {
    goto LABEL_11;
  }
  *v6 = 0;
  if ( *(_DWORD *)(v1 + 48) >= 8u )
  {
    if ( !(_BYTE)v10 )
    {
      goto LABEL_13;
    }
    if ( *((_QWORD *)&v11 + 1) && (*(_BYTE *)(*((_QWORD *)&v11 + 1) + 8LL) & 5) == 5 && *(_QWORD *)(v5 + 4872) )
    {
      v7 = *(_DWORD **)(v1 + 40);
      *v7 = 524672;
      v7[1] = *(_DWORD *)(v5 + 4880);
      *(_DWORD *)(v1 + 52) = 8;
      goto LABEL_12;
    }
LABEL_11:
    *v6 = -1073741637;
    goto LABEL_12;
  }
  *(_DWORD *)(v1 + 56) = 8;
  *v6 = -1073676268;
LABEL_12:
  v3 = 1;
LABEL_13:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v9 = v3;
    WPP_RECORDER_SF_qDD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Au,
      0x59u,
      (LPGUID)&WPP_86fb1f296b743fa3f80eb9b2342d7b40_Traceguids,
      v5,
      *(_QWORD *)v9,
      *v6);
  }
  return v3;
}
