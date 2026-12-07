/*
 * XREFs of ?AddPendingStateChange@CInteractionTracker@@AEAAXW4ScrollState@@UD2DVector3@@M@Z
 * Callers:
 *     ?AddOrUpdatePendingInertiaStateChange@CInteractionTracker@@QEAAXW4ScrollAxis@@MW4TrackerUpdateType@1@@Z
 *     ?ProcessDwmRestartCompleted@CInteractionTracker@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_INTERACTIONTRACKER_DWMRESTARTCOMPLETED@@@Z
 *     ?SetState@CInteractionTracker@@AEAAXW4ScrollState@@W4TrackerUpdateType@1@@Z
 * Callees:
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 */

void __fastcall CInteractionTracker::AddPendingStateChange(__int64 a1, int a2, __int64 *a3, float a4)
{
  __int64 v4; // r10
  __int64 v5; // xmm0_8
  __int64 v6; // rax
  unsigned int v7; // edx
  __int64 v8; // rcx
  __int64 v9; // rax
  signed __int32 v10; // eax
  __int128 v11; // [rsp+30h] [rbp-28h] BYREF
  __int64 v12; // [rsp+40h] [rbp-18h]

  v4 = a1 + 480;
  if ( !*(_DWORD *)(a1 + 504)
    || *(_DWORD *)(*(_QWORD *)(a1 + 480) + 24LL * (unsigned int)(*(_DWORD *)(a1 + 504) - 1)) != a2 )
  {
    v5 = *a3;
    HIDWORD(v11) = *((_DWORD *)a3 + 2);
    *(_WORD *)((char *)&v12 + 5) = 0;
    HIBYTE(v12) = 0;
    v6 = *(unsigned int *)(a1 + 504);
    LODWORD(v11) = a2;
    *(float *)&v12 = a4;
    *(_QWORD *)((char *)&v11 + 4) = v5;
    v7 = v6 + 1;
    BYTE4(v12) = 0;
    if ( (int)v6 + 1 < (unsigned int)v6 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070216, 0xB5u, 0LL);
    }
    else if ( v7 > *(_DWORD *)(a1 + 500) )
    {
      v10 = DynArrayImpl<0>::AddMultipleAndSet(v4, 0x18u, 1, &v11);
      if ( v10 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, 0xC0u, 0LL);
      }
    }
    else
    {
      v8 = 3 * v6;
      v9 = *(_QWORD *)v4;
      *(_OWORD *)(v9 + 8 * v8) = v11;
      *(_QWORD *)(v9 + 8 * v8 + 16) = v12;
      *(_DWORD *)(v4 + 24) = v7;
    }
  }
}
