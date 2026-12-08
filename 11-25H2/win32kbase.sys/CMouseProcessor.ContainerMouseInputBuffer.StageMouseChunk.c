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
  void (*v10)(void); // rax
  HWND WindowHandle; // rbx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 UserSessionState; // rax
  float *v15; // rax
  int v16; // edx
  unsigned __int64 v17; // [rsp+20h] [rbp-78h] BYREF
  _BYTE v18[8]; // [rsp+28h] [rbp-70h] BYREF
  float v19[16]; // [rsp+30h] [rbp-68h] BYREF

  v7 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(this, a2) + 48) + 7560LL);
  if ( v7 )
  {
    if ( v7() >= 0 )
    {
      v10 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v9, v8) + 48) + 7568LL);
      if ( v10 )
      {
        v10();
      }
    }
  }
  (*(void (__fastcall **)(const struct CMouseProcessor::CMouseEvent *, _QWORD))(*(_QWORD *)a2 + 24LL))(
    a2,
    *((_QWORD *)this + 129));
  *(_QWORD *)(*((_QWORD *)this + 129) + 56LL) = CInputDest::GetContainerHwndDest(a3);
  WindowHandle = CInputDest::GetWindowHandle(a3);
  memset(v19, 0, sizeof(v19));
  if ( (unsigned int)ApiSetGetLatestInputTransform((__int64)WindowHandle, (__int64)v19) )
  {
    *((_BYTE *)this + 1040) = 1;
    v12 = (unsigned int)*CInputDest::GetContainerId(a3, (__int64)&v17);
    *((_DWORD *)this + 264) = v12;
    UserSessionState = W32GetUserSessionState(v12, v13);
    v17 = _mm_unpacklo_ps(
            (__m128)COERCE_UNSIGNED_INT((float)*(int *)(UserSessionState + 20368)),
            (__m128)COERCE_UNSIGNED_INT((float)*(int *)(UserSessionState + 20372))).m128_u64[0];
    v15 = (float *)InverseTransformPoint((__int64)v18, (float *)&v17, v19);
    v16 = (int)v15[1];
    *(_DWORD *)(*((_QWORD *)this + 129) + 12LL) = (int)*v15;
    *(_DWORD *)(*((_QWORD *)this + 129) + 16LL) = v16;
  }
}
