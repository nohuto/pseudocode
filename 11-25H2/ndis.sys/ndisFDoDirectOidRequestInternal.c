/*
 * XREFs of ?ndisFDoDirectOidRequestInternal@@YAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ndisFInvokeDirectOidRequest
 *     WPP_RECORDER_SF_qq
 *     WPP_RECORDER_SF_qqLd
 */

void __fastcall ndisFDoDirectOidRequestInternal(_QWORD *Parameter)
{
  __int64 v1; // rbx
  __int64 v3; // rbp
  KIRQL v4; // r12
  int v5; // eax
  KIRQL v6; // dl
  KSPIN_LOCK *v7; // rcx
  __int64 v8; // r8
  int v9; // r15d
  KIRQL v10; // al
  int v11; // [rsp+38h] [rbp-40h]
  char v12[4]; // [rsp+40h] [rbp-38h]

  v1 = Parameter[1];
  v3 = Parameter[3];
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x19u,
      (LPGUID)&WPP_fdf545dd66dd39d1f17f4251088b9525_Traceguids,
      v1,
      v3);
  }
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 144));
  *(_QWORD *)(v1 + 152) = KeGetCurrentThread();
  if ( *(_DWORD *)(v1 + 704) >= 0x4E20u )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v12 = *(_DWORD *)(v1 + 704);
      v11 = 20000;
      WPP_RECORDER_SF_qqLd(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xBu,
        0x1Au,
        (LPGUID)&WPP_fdf545dd66dd39d1f17f4251088b9525_Traceguids,
        v1,
        v3,
        v11,
        *(_DWORD *)v12);
    }
    v9 = -1073741670;
    v6 = v4;
  }
  else
  {
    v5 = *(_DWORD *)(v1 + 56);
    *(_QWORD *)(v1 + 152) = 0LL;
    v6 = v4;
    v7 = (KSPIN_LOCK *)(v1 + 144);
    if ( (v5 & 0x10000) != 0 )
    {
      v9 = -1073676286;
      goto LABEL_9;
    }
    ++*(_DWORD *)(v1 + 704);
    KeReleaseSpinLock(v7, v4);
    *(_DWORD *)(v3 + 88) |= 0x20000u;
    v9 = ndisFInvokeDirectOidRequest((struct _NDIS_OBJECT_HEADER *)v1, (struct _NDIS_OID_REQUEST *)v3, v8);
    if ( v9 == 259 )
    {
      goto LABEL_10;
    }
    v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 144));
    --*(_DWORD *)(v1 + 704);
    v6 = v10;
  }
  *(_QWORD *)(v1 + 152) = 0LL;
  v7 = (KSPIN_LOCK *)(v1 + 144);
LABEL_9:
  KeReleaseSpinLock(v7, v6);
LABEL_10:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x1Bu,
      (LPGUID)&WPP_fdf545dd66dd39d1f17f4251088b9525_Traceguids,
      v1,
      v3);
  }
  *(_DWORD *)Parameter = v9;
}
