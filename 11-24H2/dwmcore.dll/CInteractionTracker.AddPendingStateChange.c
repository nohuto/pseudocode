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

void __fastcall CInteractionTracker::AddPendingStateChange(
        __int64 a1,
        int a2,
        __int64 *a3,
        float a4,
        __int64 a5,
        __int64 a6)
{
  __int64 v6; // r10
  __int64 v7; // xmm0_8
  __int64 v8; // rax
  unsigned int v9; // edx
  __int64 v10; // rcx
  __int64 v11; // rax
  signed __int32 v12; // eax
  __int128 v13; // [rsp+30h] [rbp-28h] BYREF
  __int64 v14; // [rsp+40h] [rbp-18h]

  v6 = a1 + 480;
  if ( !*(_DWORD *)(a1 + 504)
    || *(_DWORD *)(*(_QWORD *)(a1 + 480) + 24LL * (unsigned int)(*(_DWORD *)(a1 + 504) - 1)) != a2 )
  {
    v7 = *a3;
    HIDWORD(v13) = *((_DWORD *)a3 + 2);
    *(_WORD *)((char *)&v14 + 5) = 0;
    HIBYTE(v14) = 0;
    v8 = *(unsigned int *)(a1 + 504);
    LODWORD(v13) = a2;
    *(float *)&v14 = a4;
    *(_QWORD *)((char *)&v13 + 4) = v7;
    v9 = v8 + 1;
    BYTE4(v14) = 0;
    if ( (int)v8 + 1 < (unsigned int)v8 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070216, 0xB5u, 0LL);
    }
    else if ( v9 > *(_DWORD *)(a1 + 500) )
    {
      v12 = DynArrayImpl<0>::AddMultipleAndSet(v6, 0x18u, 1, &v13);
      if ( v12 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v12, 0xC0u, 0LL);
      }
    }
    else
    {
      v10 = 3 * v8;
      v11 = *(_QWORD *)v6;
      *(_OWORD *)(v11 + 8 * v10) = v13;
      *(_QWORD *)(v11 + 8 * v10 + 16) = v14;
      *(_DWORD *)(v6 + 24) = v9;
    }
  }
}
