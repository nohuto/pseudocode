/*
 * XREFs of ?EnsureMetadataBuffer@CIndirectSwapchainRenderTarget@@AEAAJXZ
 * Callers:
 *     ?Present@CIndirectSwapchainRenderTarget@@MEAAJXZ
 * Callees:
 *     ?AddMultipleAndSet@?$DynArray@E$0A@@@QEAAJPEFBEI@Z
 *     ?GetFrameTargetTime@CComposition@@QEBA_KXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ShrinkToSize@?$DynArrayImpl@$0A@@@IEAAXI@Z
 *     __security_check_cookie
 */

__int64 __fastcall CIndirectSwapchainRenderTarget::EnsureMetadataBuffer(CIndirectSwapchainRenderTarget *this)
{
  char *v1; // rdi
  CComposition *v3; // rcx
  signed __int32 v4; // eax
  unsigned __int32 v5; // ebx
  signed __int32 v6; // eax
  signed __int32 v8; // eax
  signed __int32 v9; // eax
  signed __int32 v10; // eax
  signed __int32 v11; // eax
  int v12; // [rsp+30h] [rbp-20h] BYREF
  _QWORD v13[2]; // [rsp+38h] [rbp-18h] BYREF

  v1 = (char *)this + 2728;
  *((_DWORD *)this + 688) = 0;
  DynArrayImpl<0>::ShrinkToSize((__int64)this + 2728, 1u);
  v3 = (CComposition *)*((_QWORD *)this + 3);
  v12 = 3;
  v13[0] = CComposition::GetFrameTargetTime(v3);
  v13[1] = g_qpcFrequency.QuadPart;
  v4 = DynArray<unsigned char,0>::AddMultipleAndSet((__int64)v1, &v12, 4u);
  v5 = v4;
  if ( v4 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v4, 0x1ECu, 0LL);
  }
  else
  {
    v6 = DynArray<unsigned char,0>::AddMultipleAndSet((__int64)v1, v13, 0x10u);
    v5 = v6;
    if ( v6 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v6, 0x1EDu, 0LL);
    }
    else if ( *((_BYTE *)this + 2688)
           && (v12 = 4, v10 = DynArray<unsigned char,0>::AddMultipleAndSet((__int64)v1, &v12, 4u), v5 = v10, v10 < 0) )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, 0x1F3u, 0LL);
    }
    else if ( *((_BYTE *)this + 2763)
           || (v12 = 2, v9 = DynArray<unsigned char,0>::AddMultipleAndSet((__int64)v1, &v12, 4u), v5 = v9, v9 >= 0) )
    {
      if ( *((_BYTE *)this + 2762)
        && (v12 = 1, v11 = DynArray<unsigned char,0>::AddMultipleAndSet((__int64)v1, &v12, 4u), v5 = v11, v11 < 0) )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, 0x1FFu, 0LL);
      }
      else if ( *((_BYTE *)this + 2761) )
      {
        v12 = 0;
        v8 = DynArray<unsigned char,0>::AddMultipleAndSet((__int64)v1, &v12, 4u);
        v5 = v8;
        if ( v8 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, 0x205u, 0LL);
        }
      }
    }
    else
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, 0x1F9u, 0LL);
    }
  }
  return v5;
}
