/*
 * XREFs of ?GetWindowForInputType@CompositionInputObject@@QEBAJW4CompositionInputType@@PEAPEAUHWND__@@@Z
 * Callers:
 *     ?RedirectMouseToHwnd@CVisualMarshaler@DirectComposition@@QEAAJPEAVCApplicationChannel@2@PEAUHWND__@@PEBUtagMsgRoutingInfo@@KK@Z
 *     ?ResolveInputSinkToINPUTDEST@CSpatialProcessor@@KA_NPEAXKPEAUtagINPUTDEST@@@Z
 *     ?SatisfyNonPointerInputSinkInfoRequest@CSpatialProcessor@@KAXAEBU_InputHitTestResult@@@Z
 * Callees:
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     _guard_dispatch_icall
 *     RIMLockShared
 */

__int64 __fastcall CompositionInputObject::GetWindowForInputType(unsigned __int64 *a1, int a2, _QWORD *a3)
{
  int v6; // ebx
  unsigned __int64 v7; // rcx
  unsigned int v8; // ebx
  int v10; // ebx
  int v11; // ebx
  int v12; // ebx

  *a3 = 0LL;
  RIMLockShared(a1 + 4);
  v6 = a2 - 1;
  if ( v6 )
  {
    v10 = v6 - 1;
    if ( v10 )
    {
      v11 = v10 - 1;
      if ( v11 )
      {
        v12 = v11 - 1;
        if ( v12 )
        {
          if ( v12 != 1 )
          {
            *a3 = 0LL;
            v8 = -1073741811;
            goto LABEL_4;
          }
          v7 = a1[12];
        }
        else
        {
          v7 = a1[11];
        }
      }
      else
      {
        v7 = a1[10];
      }
    }
    else
    {
      v7 = a1[9];
    }
  }
  else
  {
    v7 = a1[8];
  }
  v8 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD *))(*(_QWORD *)v7 + 32LL))(v7, a3);
LABEL_4:
  CPushLock::ReleaseLock(a1 + 4);
  return v8;
}
