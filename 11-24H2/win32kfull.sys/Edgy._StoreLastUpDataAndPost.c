/*
 * XREFs of ?_StoreLastUpDataAndPost@Edgy@@YAXAEAUtagEDGY_DATA@@QEAX@Z
 * Callers:
 *     ?_OnStateTransition@Edgy@@YAQEAXAEAUtagEDGY_DATA@@W4tagEDGY_STATE@@AEBUtagARC_DATA@1@@Z
 * Callees:
 *     ?_HitTestEdgyRegion@Edgy@@YA?AUtagHIT_TEST_RESULT@1@AEBUtagEDGY_DATA@@PEAXUtagPOINT@@W4tagPOINTER_DEVICE_TYPE@@H@Z
 *     ?_IsLegacyDevice@Edgy@@YAHPEAX@Z
 *     ?_PostEdgyInertia@Edgy@@YAXPEAUHWND__@@W4tagEDGY_LOCATION@@K@Z
 *     _GetPointerDeviceType
 */

void __fastcall Edgy::_StoreLastUpDataAndPost(Edgy *this, struct tagEDGY_DATA *a2, void *const a3)
{
  Edgy *v4; // rdi
  unsigned int v5; // r15d
  unsigned int i; // esi
  __int64 UserSessionState; // rax
  __int64 PointerInfo; // rax
  void *v9; // rdx
  __int64 v10; // rbx
  __int64 v11; // rdx
  int IsLegacyDevice; // r14d
  int PointerDeviceType; // eax
  __int64 v14; // rax
  __int64 v15; // [rsp+40h] [rbp-38h]
  _BYTE v16[24]; // [rsp+48h] [rbp-30h] BYREF

  v4 = this;
  if ( *((_DWORD *)this + 4) != 2 )
  {
    v5 = *((_DWORD *)a2 + 12);
    for ( i = 0; i < v5; ++i )
    {
      UserSessionState = W32GetUserSessionState(this);
      PointerInfo = CTouchProcessor::GetPointerInfo(*(_QWORD *)(UserSessionState + 3256), (__int64)a2, i);
      v10 = PointerInfo;
      if ( PointerInfo )
      {
        if ( (*(_DWORD *)(PointerInfo + 12) & 0x40000) != 0 )
        {
          IsLegacyDevice = Edgy::_IsLegacyDevice(*(Edgy **)(PointerInfo + 16), v9);
          if ( !IsLegacyDevice || *(_DWORD *)v10 == 3 )
          {
            PointerDeviceType = GetPointerDeviceType(*(_QWORD *)(v10 + 16), v11);
            v14 = Edgy::_HitTestEdgyRegion(
                    (__int64)v16,
                    (unsigned int *)v4,
                    *(AtomicExecutionCheck **)(v10 + 16),
                    *(POINT *)(v10 + 40),
                    PointerDeviceType,
                    IsLegacyDevice);
            this = *(Edgy **)v14;
            v15 = *(_QWORD *)(v14 + 16);
            if ( *(_QWORD *)v14 )
            {
              *((_QWORD *)v4 + 30) = *(_QWORD *)(v10 + 16);
              *((_DWORD *)v4 + 62) = *(_DWORD *)(v10 + 64);
              *((_QWORD *)v4 + 32) = *(_QWORD *)(v10 + 40);
              if ( (_DWORD)v15 == 1 )
              {
                Edgy::_PostEdgyInertia(*((_QWORD *)this + 1), 1LL, *((_DWORD *)v4 + 63));
              }
              return;
            }
          }
        }
      }
    }
  }
}
