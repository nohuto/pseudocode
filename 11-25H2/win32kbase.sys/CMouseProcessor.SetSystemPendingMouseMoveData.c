/*
 * XREFs of ?SetSystemPendingMouseMoveData@CMouseProcessor@@QEAAXPEAUtagQ@@@Z
 * Callers:
 *     ?UpdateGlobalCursorOwner@CMouseProcessor@@QEAAXAEBVCInputDest@@AEBUtagPOINT@@@Z
 *     SetSystemPendingMouseMoveData
 * Callees:
 *     ?CaptureLogicalCursorPosToQMouseMove@CMouseProcessor@@QEAAXPEAUtagQ@@@Z
 *     ?CoalesceInputSourceMouseMoves@CMouseProcessor@@AEAAXPEAUtagQ@@PEBUtagINPUT_MESSAGE_SOURCE@@PEBVSourceSecurityIdentity@UIPrivilegeIsolation@@@Z
 *     ?CreateForSystemGeneratedInput@SourceSecurityIdentity@UIPrivilegeIsolation@@SA?AV12@XZ
 *     ?Serialize@SourceSecurityIdentityStorage@UIPrivilegeIsolation@@SA?AU12@AEBVSourceSecurityIdentity@2@@Z
 *     __security_check_cookie
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall CMouseProcessor::SetSystemPendingMouseMoveData(CMouseProcessor *this, struct tagQ *a2)
{
  CMouseProcessor *v4; // rcx
  __int64 v5; // rax
  const struct UIPrivilegeIsolation::SourceSecurityIdentity *v6; // r9
  __int128 v7; // xmm0
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // [rsp+30h] [rbp-49h]
  __m256i v11; // [rsp+40h] [rbp-39h]
  __m256i v12; // [rsp+60h] [rbp-19h] BYREF
  __int64 v13; // [rsp+80h] [rbp+7h]
  _BYTE v14[24]; // [rsp+90h] [rbp+17h] BYREF
  int v15[6]; // [rsp+A8h] [rbp+2Fh] BYREF

  *(_OWORD *)&v12.m256i_u64[2] = 0uLL;
  v12.m256i_i64[1] = 0xFFFFFFFFLL;
  *(_QWORD *)&v10 = (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
                   * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64;
  memset(v14, 0, sizeof(v14));
  v11.m256i_i64[0] = 0LL;
  v13 = -1LL;
  *((LARGE_INTEGER *)&v10 + 1) = KeQueryPerformanceCounter(0LL);
  v12.m256i_i64[0] = 0x400000000LL;
  *(_OWORD *)&v11.m256i_u64[1] = *(_OWORD *)v14;
  v11.m256i_i64[3] = *(_OWORD *)&_mm_unpackhi_pd(*(__m128d *)&v14[8], *(__m128d *)&v14[8]);
  if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
  {
    UIPrivilegeIsolation::SourceSecurityIdentity::CreateForSystemGeneratedInput((ULONG_PTR)v15);
    v5 = UIPrivilegeIsolation::SourceSecurityIdentityStorage::Serialize((__int64)v14, v15);
    v6 = (const struct UIPrivilegeIsolation::SourceSecurityIdentity *)v15;
    v7 = *(_OWORD *)v5;
    v12.m256i_i32[6] = *(_DWORD *)(v5 + 16);
    *(_OWORD *)&v12.m256i_u64[1] = v7;
  }
  else
  {
    v6 = 0LL;
  }
  CMouseProcessor::CoalesceInputSourceMouseMoves(v4, a2, (struct tagINPUT_MESSAGE_SOURCE *)&v12, v6);
  *((_OWORD *)a2 + 13) = 0uLL;
  *((_OWORD *)a2 + 14) = v10;
  *((_OWORD *)a2 + 15) = *(_OWORD *)v11.m256i_i8;
  v8 = *(_OWORD *)v12.m256i_i8;
  *((_OWORD *)a2 + 16) = *(_OWORD *)&v11.m256i_u64[2];
  v9 = *(_OWORD *)&v12.m256i_u64[2];
  *((_OWORD *)a2 + 17) = v8;
  *(_QWORD *)&v8 = v13;
  *((_OWORD *)a2 + 18) = v9;
  *((_QWORD *)a2 + 38) = v8;
  CMouseProcessor::CaptureLogicalCursorPosToQMouseMove(this, a2);
}
