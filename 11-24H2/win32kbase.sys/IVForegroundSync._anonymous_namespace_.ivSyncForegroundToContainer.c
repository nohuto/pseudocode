/*
 * XREFs of IVForegroundSync::_anonymous_namespace_::ivSyncForegroundToContainer
 * Callers:
 *     ?ivSendForegroundUpdate@IVForegroundSync@@YAXPEAUHWND__@@W4ACTIVATIONOBJECTSTATECHANGE_REASON@@@Z
 * Callees:
 *     ??0CIVSerializer@@QEAA@W4IVPacketType@@KK@Z
 *     ??1CIVSerializer@@UEAA@XZ
 *     ?GetTransform@CDesktopInputSink@@SA_NPEAUtagINPUT_TRANSFORM@@@Z
 *     ?InverseTransformPoint@@YA?AUTransformedPoint@@AEBU1@AEBUtagINPUT_TRANSFORM@@@Z
 *     ?ivrIVSend@@YAJAEBVCIVSerializer@@KAEBUCONTAINER_ID@@@Z
 *     memset
 */

void __fastcall IVForegroundSync::_anonymous_namespace_::ivSyncForegroundToContainer(struct CONTAINER_ID *a1, int a2)
{
  _QWORD *v4; // rdi
  unsigned __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 UserSessionState; // rax
  float *v11; // rax
  _QWORD v12[2]; // [rsp+20h] [rbp-29h] BYREF
  _QWORD *v13; // [rsp+30h] [rbp-19h]
  struct tagINPUT_TRANSFORM v14; // [rsp+50h] [rbp+7h] BYREF
  unsigned __int64 v15; // [rsp+C0h] [rbp+77h] BYREF
  char v16; // [rsp+C8h] [rbp+7Fh] BYREF

  CIVSerializer::CIVSerializer((__int64)v12, 10);
  v4 = v13;
  v12[0] = &CIVGenericSerializer::`vftable';
  if ( v13 )
  {
    *v13 = *((_QWORD *)a1 + 1);
    *((_DWORD *)v4 + 2) = a2;
    memset(&v14, 0, sizeof(v14));
    v5 = 0xFFFF8300FFFF8300uLL;
    if ( CDesktopInputSink::GetTransform(&v14, v6, v7) )
    {
      UserSessionState = W32GetUserSessionState(v9, v8);
      v15 = _mm_unpacklo_ps(
              (__m128)COERCE_UNSIGNED_INT((float)*(int *)(UserSessionState + 20368)),
              (__m128)COERCE_UNSIGNED_INT((float)*(int *)(UserSessionState + 20372))).m128_u64[0];
      v11 = (float *)InverseTransformPoint((__int64)&v16, (float *)&v15, &v14._11);
      v15 = __PAIR64__((int)v11[1], (int)*v11);
      v5 = v15;
    }
    *(_QWORD *)((char *)v4 + 12) = v5;
    ivrIVSend((const struct CIVSerializer *)v12, 3LL, a1);
  }
  v12[0] = &CIVGenericSerializer::`vftable';
  CIVSerializer::~CIVSerializer((CIVSerializer *)v12);
}
