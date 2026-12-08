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
  __int64 v8; // rcx
  void (*v9)(void); // rax
  HWND WindowHandle; // rbx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 UserSessionState; // rax
  float *v16; // rax
  int v17; // edx
  unsigned __int64 v18; // [rsp+20h] [rbp-78h] BYREF
  _BYTE v19[8]; // [rsp+28h] [rbp-70h] BYREF
  float v20[16]; // [rsp+30h] [rbp-68h] BYREF

  v7 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(this) + 48) + 7560LL);
  if ( v7 )
  {
    if ( v7() >= 0 )
    {
      v9 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v8) + 48) + 7568LL);
      if ( v9 )
      {
        v9();
      }
    }
  }
  (*(void (__fastcall **)(const struct CMouseProcessor::CMouseEvent *, _QWORD))(*(_QWORD *)a2 + 24LL))(
    a2,
    *((_QWORD *)this + 129));
  *(_QWORD *)(*((_QWORD *)this + 129) + 56LL) = CInputDest::GetContainerHwndDest(a3);
  WindowHandle = CInputDest::GetWindowHandle(a3);
  memset(v20, 0, sizeof(v20));
  if ( (unsigned int)ApiSetGetLatestInputTransform((__int64)WindowHandle, (__int64)v20, v11, v12) )
  {
    *((_BYTE *)this + 1040) = 1;
    v13 = (unsigned int)*CInputDest::GetContainerId(a3, (__int64)&v18);
    *((_DWORD *)this + 264) = v13;
    UserSessionState = W32GetUserSessionState(v13, v14);
    v18 = _mm_unpacklo_ps(
            (__m128)COERCE_UNSIGNED_INT((float)*(int *)(UserSessionState + 20368)),
            (__m128)COERCE_UNSIGNED_INT((float)*(int *)(UserSessionState + 20372))).m128_u64[0];
    v16 = (float *)InverseTransformPoint((__int64)v19, (float *)&v18, v20);
    v17 = (int)v16[1];
    *(_DWORD *)(*((_QWORD *)this + 129) + 12LL) = (int)*v16;
    *(_DWORD *)(*((_QWORD *)this + 129) + 16LL) = v17;
  }
}
