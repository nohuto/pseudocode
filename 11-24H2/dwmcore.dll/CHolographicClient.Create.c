/*
 * XREFs of ?Create@CHolographicClient@@SAJPEAVCHolographicInteropTaskQueue@@PEAPEAV2@PEAPEAV1@@Z
 * Callers:
 *     ?EnsureHolographicClient@CHolographicManager@@AEAAJXZ
 * Callees:
 *     ??$ReleaseInterfaceNoNULL@VCPolygon@@@@YAXPEAVCPolygon@@@Z
 *     ??0CHolographicClient@@IEAA@PEAVCHolographicInteropTaskQueue@@0@Z
 *     ??2@YAPEAX_K@Z
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?Create@CHolographicInteropTaskQueue@@SAJPEAPEAV1@@Z
 *     ?Initialize@CHolographicClient@@AEAAJXZ
 *     ?InternalRelease@?$CMILRefCountBaseT@UIUnknown@@VCMilObjectDeleter@@@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CHolographicClient::Create(
        struct CHolographicInteropTaskQueue *a1,
        struct CHolographicInteropTaskQueue **a2,
        LARGE_INTEGER **a3)
{
  LARGE_INTEGER *v4; // rdi
  int v7; // eax
  struct CHolographicInteropTaskQueue *v8; // rsi
  signed __int32 v9; // ebx
  CHolographicClient *v10; // rax
  CHolographicClient *v11; // rax
  unsigned int v12; // eax
  struct CHolographicInteropTaskQueue *v14; // [rsp+68h] [rbp+20h] BYREF

  v4 = 0LL;
  v14 = 0LL;
  v7 = CHolographicInteropTaskQueue::Create(&v14);
  v8 = v14;
  v9 = v7;
  if ( v7 < 0 )
  {
    v12 = 20;
  }
  else
  {
    v10 = (CHolographicClient *)operator new(0x120uLL);
    if ( !v10 || (v11 = CHolographicClient::CHolographicClient(v10, a1, v8), (v4 = (LARGE_INTEGER *)v11) == 0LL) )
    {
      v9 = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x17u, 0LL);
      goto LABEL_11;
    }
    CMILRefCountImpl::AddReference((CHolographicClient *)((char *)v11 + 8));
    v9 = CHolographicClient::Initialize(v4);
    if ( v9 >= 0 )
    {
      *a2 = v8;
      v8 = 0LL;
      *a3 = v4;
      goto LABEL_11;
    }
    v12 = 26;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, v12, 0LL);
  if ( v4 )
  {
    CMILRefCountBaseT<IUnknown,CMilObjectDeleter>::InternalRelease((CDxHandleBitmapRealization *)v4);
  }
LABEL_11:
  ReleaseInterfaceNoNULL<CPolygon>((__int64)v8);
  return (unsigned int)v9;
}
