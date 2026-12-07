/*
 * XREFs of ?StageMouseChunk@ContainerMouseInputBuffer@CMouseProcessor@@QEAAXAEBVCMouseEvent@2@AEBVCInputDest@@@Z
 * Callers:
 *     ?BufferInputDestinedForContainer@CMouseProcessor@@AEAA_NAEBVCMouseEvent@1@AEBVCInputDest@@@Z
 * Callees:
 *     ?GetContainerHwndDest@CInputDest@@QEBAPEAUHWND__@@XZ
 *     ?GetContainerId@CInputDest@@QEBA?AUCONTAINER_ID@@XZ
 *     ?GetWindowHandle@CInputDest@@QEBAPEAUHWND__@@XZ
 *     ?InverseTransformPoint@@YA?AUTransformedPoint@@AEBU1@AEBUtagINPUT_TRANSFORM@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     ApiSetGetLatestInputTransform
 *     memset
 */

void __fastcall CMouseProcessor::ContainerMouseInputBuffer::StageMouseChunk(
        CMouseProcessor::ContainerMouseInputBuffer *this,
        const struct CMouseProcessor::CMouseEvent *a2,
        const struct CInputDest *a3,
        __int64 a4)
{
  int (*v7)(void); // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  void (*v12)(void); // rax
  HWND WindowHandle; // rbx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 UserSessionState; // rax
  float *v17; // rax
  int v18; // edx
  unsigned __int64 v19; // [rsp+20h] [rbp-78h] BYREF
  _BYTE v20[8]; // [rsp+28h] [rbp-70h] BYREF
  float v21[16]; // [rsp+30h] [rbp-68h] BYREF

  v7 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(this, a2, a3, a4) + 48) + 7560LL);
  if ( v7 )
  {
    if ( v7() >= 0 )
    {
      v12 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v9, v8, v10, v11) + 48) + 7568LL);
      if ( v12 )
      {
        v12();
      }
    }
  }
  (*(void (__fastcall **)(const struct CMouseProcessor::CMouseEvent *, _QWORD))(*(_QWORD *)a2 + 24LL))(
    a2,
    *((_QWORD *)this + 129));
  *(_QWORD *)(*((_QWORD *)this + 129) + 56LL) = CInputDest::GetContainerHwndDest(a3);
  WindowHandle = CInputDest::GetWindowHandle(a3);
  memset(v21, 0, sizeof(v21));
  if ( (unsigned int)ApiSetGetLatestInputTransform((__int64)WindowHandle, (__int64)v21) )
  {
    *((_BYTE *)this + 1040) = 1;
    v14 = (unsigned int)*CInputDest::GetContainerId(a3, (__int64)&v19);
    *((_DWORD *)this + 264) = v14;
    UserSessionState = W32GetUserSessionState(v14, v15);
    v19 = _mm_unpacklo_ps(
            (__m128)COERCE_UNSIGNED_INT((float)*(int *)(UserSessionState + 20368)),
            (__m128)COERCE_UNSIGNED_INT((float)*(int *)(UserSessionState + 20372))).m128_u64[0];
    v17 = (float *)InverseTransformPoint((__int64)v20, (float *)&v19, v21);
    v18 = (int)v17[1];
    *(_DWORD *)(*((_QWORD *)this + 129) + 12LL) = (int)*v17;
    *(_DWORD *)(*((_QWORD *)this + 129) + 16LL) = v18;
  }
}
