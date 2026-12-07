/*
 * XREFs of ?ndisOidPreIovVPortParameters@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisCaptureIovOidContext@@YA?AUIovOidContext@@PEBU_NDIS_REQ_TRACKER@@@Z
 *     ?ndisGetOidSourceHandle@@YAPEAXPEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisIovFindVPortByVPortId@@YAPEAU_NDIS_VPORT_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@K@Z
 *     ?ndisIovNicSwitchWithoutIovSupported@@YAEPEAU_NDIS_NIC_SWITCH_CAPABILITIES@@@Z
 *     WPP_RECORDER_SF_qq
 *     WPP_RECORDER_SF_qqLd
 */

unsigned __int8 __fastcall ndisOidPreIovVPortParameters(struct _NDIS_REQ_TRACKER *a1)
{
  __int64 v1; // rsi
  unsigned __int8 v2; // bl
  _BYTE *v4; // r12
  __int64 v5; // rbp
  __int64 v6; // rax
  struct _NDIS_MINIPORT_BLOCK *v7; // xmm2_8
  int v8; // eax
  int v9; // r8d
  __int64 v10; // rcx
  int v11; // eax
  char v12; // al
  struct _NDIS_MINIPORT_BLOCK *VPortByVPortId; // rdx
  int v14; // eax
  _BYTE *OidSourceHandle; // rax
  __int64 v16; // rdx
  int v17; // eax
  char v18; // al
  __int64 v19; // rcx
  _NDIS_MINIPORT_INTERRUPT **p_Interrupt; // rdx
  __int64 v21; // r8
  __int128 v22; // xmm1
  __int64 v23; // rcx
  _NDIS_MINIPORT_INTERRUPT **v24; // rdx
  __int64 v25; // r8
  __int128 v26; // xmm1
  __m128i v28; // [rsp+50h] [rbp-98h]
  struct _NDIS_NIC_SWITCH_CAPABILITIES *v29[2]; // [rsp+60h] [rbp-88h]
  __int128 v30; // [rsp+70h] [rbp-78h]
  __int64 v31; // [rsp+90h] [rbp-58h] BYREF

  v1 = *((_QWORD *)a1 + 4);
  v2 = 0;
  v4 = 0LL;
  v5 = 0LL;
  v6 = ndisCaptureIovOidContext((__int64)&v31, a1);
  v28 = *(__m128i *)v6;
  *(_OWORD *)v29 = *(_OWORD *)(v6 + 16);
  v30 = *(_OWORD *)(v6 + 32);
  v7 = (struct _NDIS_MINIPORT_BLOCK *)_mm_srli_si128(*(__m128i *)v6, 8).m128i_u64[0];
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Au,
      0x40u,
      (LPGUID)&WPP_86fb1f296b743fa3f80eb9b2342d7b40_Traceguids,
      v7,
      v1);
  }
  v8 = *(_DWORD *)(v1 + 4);
  v9 = -3;
  if ( (v8 & 0xFFFFFFFD) != 0 && v8 != 1 )
  {
    v2 = 1;
    *((_DWORD *)a1 + 10) = -1073741637;
    goto LABEL_48;
  }
  *((_DWORD *)a1 + 10) = 0;
  if ( *(_DWORD *)(v1 + 48) >= 0x23Cu )
  {
    if ( !v28.m128i_i8[0] )
    {
      goto LABEL_48;
    }
    if ( !v28.m128i_i8[1]
      && !ndisIovNicSwitchWithoutIovSupported(v29[1])
      && (!*((_QWORD *)&v30 + 1) || !v10 || (*(_BYTE *)(*((_QWORD *)&v30 + 1) + 8LL) & 3) != 3) )
    {
LABEL_14:
      *((_DWORD *)a1 + 10) = -1073741637;
      goto LABEL_47;
    }
    v11 = *(_DWORD *)(v1 + 4);
    if ( (v11 & v9) != 0 )
    {
      if ( v11 == 1 )
      {
        v5 = *(_QWORD *)(v1 + 40);
        if ( !v5 )
        {
          goto LABEL_18;
        }
        v12 = *(_BYTE *)(v5 + 1);
        if ( v12 == 1 )
        {
          *(_DWORD *)(v1 + 52) = 572;
        }
        else if ( v12 == 2 )
        {
          *(_DWORD *)(v1 + 52) = 748;
        }
      }
    }
    else
    {
      v5 = *(_QWORD *)(v1 + 40);
      *(_DWORD *)(v1 + 52) = 0;
      if ( !v5 )
      {
        goto LABEL_18;
      }
    }
    VPortByVPortId = ndisIovFindVPortByVPortId(v7, *(_DWORD *)(v5 + 12));
    if ( VPortByVPortId )
    {
      v14 = *(_DWORD *)(v1 + 4);
      if ( (v14 & 0xFFFFFFFD) == 0 )
      {
        *((_DWORD *)a1 + 10) = 0;
        v18 = BYTE1(VPortByVPortId->Interrupt);
        if ( v18 == 1 )
        {
          v19 = *(_QWORD *)(v1 + 40);
          p_Interrupt = &VPortByVPortId->Interrupt;
          v21 = 4LL;
          do
          {
            *(_OWORD *)v19 = *(_OWORD *)p_Interrupt;
            *(_OWORD *)(v19 + 16) = *((_OWORD *)p_Interrupt + 1);
            *(_OWORD *)(v19 + 32) = *((_OWORD *)p_Interrupt + 2);
            *(_OWORD *)(v19 + 48) = *((_OWORD *)p_Interrupt + 3);
            *(_OWORD *)(v19 + 64) = *((_OWORD *)p_Interrupt + 4);
            *(_OWORD *)(v19 + 80) = *((_OWORD *)p_Interrupt + 5);
            *(_OWORD *)(v19 + 96) = *((_OWORD *)p_Interrupt + 6);
            v19 += 128LL;
            v22 = *((_OWORD *)p_Interrupt + 7);
            p_Interrupt += 16;
            *(_OWORD *)(v19 - 16) = v22;
            --v21;
          }
          while ( v21 );
          *(_OWORD *)v19 = *(_OWORD *)p_Interrupt;
          *(_OWORD *)(v19 + 16) = *((_OWORD *)p_Interrupt + 1);
          *(_OWORD *)(v19 + 32) = *((_OWORD *)p_Interrupt + 2);
          *(_QWORD *)(v19 + 48) = p_Interrupt[6];
          *(_DWORD *)(v19 + 56) = *((_DWORD *)p_Interrupt + 14);
          *(_DWORD *)(v1 + 52) = 572;
        }
        else if ( v18 == 2 )
        {
          v23 = *(_QWORD *)(v1 + 40);
          v24 = &VPortByVPortId->Interrupt;
          v25 = 5LL;
          do
          {
            *(_OWORD *)v23 = *(_OWORD *)v24;
            *(_OWORD *)(v23 + 16) = *((_OWORD *)v24 + 1);
            *(_OWORD *)(v23 + 32) = *((_OWORD *)v24 + 2);
            *(_OWORD *)(v23 + 48) = *((_OWORD *)v24 + 3);
            *(_OWORD *)(v23 + 64) = *((_OWORD *)v24 + 4);
            *(_OWORD *)(v23 + 80) = *((_OWORD *)v24 + 5);
            *(_OWORD *)(v23 + 96) = *((_OWORD *)v24 + 6);
            v23 += 128LL;
            v26 = *((_OWORD *)v24 + 7);
            v24 += 16;
            *(_OWORD *)(v23 - 16) = v26;
            --v25;
          }
          while ( v25 );
          *(_OWORD *)v23 = *(_OWORD *)v24;
          *(_OWORD *)(v23 + 16) = *((_OWORD *)v24 + 1);
          *(_OWORD *)(v23 + 32) = *((_OWORD *)v24 + 2);
          *(_OWORD *)(v23 + 48) = *((_OWORD *)v24 + 3);
          *(_OWORD *)(v23 + 64) = *((_OWORD *)v24 + 4);
          *(_OWORD *)(v23 + 80) = *((_OWORD *)v24 + 5);
          *(_QWORD *)(v23 + 96) = v24[12];
          *(_DWORD *)(v23 + 104) = *((_DWORD *)v24 + 26);
          *(_DWORD *)(v1 + 52) = 748;
        }
        goto LABEL_47;
      }
      if ( v14 != 1 )
      {
        goto LABEL_48;
      }
      OidSourceHandle = ndisGetOidSourceHandle((struct _NDIS_OID_REQUEST *)v1);
      if ( !OidSourceHandle )
      {
        goto LABEL_14;
      }
      if ( *OidSourceHandle != 18 )
      {
        goto LABEL_14;
      }
      v4 = OidSourceHandle;
      if ( *(_DWORD *)(v5 + 12) )
      {
        if ( *(_BYTE **)(v16 + 80) != OidSourceHandle )
        {
          goto LABEL_14;
        }
      }
      v17 = *(_DWORD *)(v5 + 4);
      if ( (v17 & 0xFFFF0000) != 0
        && ((v17 & 0x20000) == 0 || *(_WORD *)(v5 + 16) <= 0x200u)
        && ((v17 & 0x80000) == 0
         || (*(_DWORD *)(v16 + 64) & 3) == 0 && *(_DWORD *)(v5 + 544) == 1 && *(_DWORD *)(v16 + 656) != 1) )
      {
        *(_QWORD *)(v1 + 152) = v16;
        goto LABEL_48;
      }
    }
LABEL_18:
    *((_DWORD *)a1 + 10) = -1073741811;
    goto LABEL_47;
  }
  *(_DWORD *)(v1 + 56) = 572;
  *((_DWORD *)a1 + 10) = -1073676268;
LABEL_47:
  v2 = 1;
LABEL_48:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqLd(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Au,
      0x41u,
      (LPGUID)&WPP_86fb1f296b743fa3f80eb9b2342d7b40_Traceguids,
      v7,
      v4,
      v2,
      *((_DWORD *)a1 + 10));
  }
  return v2;
}
