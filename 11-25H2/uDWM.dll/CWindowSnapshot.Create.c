/*
 * XREFs of ?Create@CWindowSnapshot@@SAJPEAVCTopLevelWindow@@PEAPEAV1@@Z
 * Callers:
 *     ?Initialize@CTransitionWindowSnapshot@@MEAAJPEAVCTopLevelWindow@@PEAVCVisual@@PEBUtagRECT@@@Z
 *     ?SnapshotWindow@CWindowData@@QEAAJXZ
 * Callees:
 *     ??0CWindowSnapshot@@IEAA@XZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?Initialize@CWindowSnapshot@@IEAAJPEAVCTopLevelWindow@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnSnapshotStart@CTopLevelWindow@@QEAAXXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     _lambda_2b90c2a36d03e4dd9d87c571f9fa67ab_::operator()
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowSnapshot::Create(struct CTopLevelWindow *a1, struct CWindowSnapshot **a2)
{
  CWindowSnapshot *v3; // rax
  unsigned int v4; // ebx
  CWindowSnapshot *v6; // rax
  CBaseObject *v7; // rdi
  signed __int32 v8; // eax
  CTopLevelWindow **v9; // [rsp+30h] [rbp-18h] BYREF
  char v10; // [rsp+38h] [rbp-10h]
  struct CTopLevelWindow *v11; // [rsp+50h] [rbp+8h] BYREF
  CWindowSnapshot *v12; // [rsp+60h] [rbp+18h]

  v11 = a1;
  v9 = &v11;
  v10 = 1;
  CTopLevelWindow::OnSnapshotStart(a1);
  v3 = (CWindowSnapshot *)DefaultHeap::AllocClear(0x68uLL);
  v12 = v3;
  if ( v3 && (v6 = CWindowSnapshot::CWindowSnapshot(v3), (v7 = v6) != 0LL) )
  {
    v8 = CWindowSnapshot::Initialize(v6, v11);
    v4 = v8;
    if ( v8 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, 0x3Eu, 0LL);
      CBaseObject::Release(v7);
    }
    else
    {
      *a2 = v7;
    }
  }
  else
  {
    v4 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x8007000E, 0x3Cu, 0LL);
  }
  v10 = 0;
  lambda_2b90c2a36d03e4dd9d87c571f9fa67ab_::operator()(&v9);
  return v4;
}
