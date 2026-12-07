/*
 * XREFs of ?CreateNewGeneratorForHeatMap@CPrimitiveGroup@@AEAAJPEAPEAVCPrimitiveGroupDrawListGenerator@@@Z
 * Callers:
 *     ?EnsureDrawListGenerator@CPrimitiveGroup@@AEAAJXZ
 * Callees:
 *     ?Create@CPrimitiveGroupDrawListGenerator@@SAJPEAUID2D1PrivateCompositorBuffer@@0AEBV?$span@PEAVIBitmapResource@@$0?0@gsl@@1AEBV?$span@PEAVCPrimitiveColor@@$0?0@4@PEAPEAV1@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CPrimitiveGroup::CreateNewGeneratorForHeatMap(
        CPrimitiveGroup *this,
        struct CPrimitiveGroupDrawListGenerator **a2)
{
  struct ID2D1PrivateCompositorBuffer *v3; // rdx
  struct ID2D1PrivateCompositorBuffer *v4; // rcx
  signed __int32 v5; // eax
  unsigned __int32 v6; // ebx
  CPrimitiveGroupDrawListGenerator *v7; // rcx
  _QWORD v9[2]; // [rsp+30h] [rbp-30h] BYREF
  __int128 v10; // [rsp+40h] [rbp-20h] BYREF
  __int128 v11; // [rsp+50h] [rbp-10h] BYREF
  CPrimitiveGroupDrawListGenerator *v12; // [rsp+78h] [rbp+18h] BYREF

  *a2 = 0LL;
  v12 = 0LL;
  v9[0] = 0LL;
  v9[1] = 0LL;
  v3 = (struct ID2D1PrivateCompositorBuffer *)*((_QWORD *)this + 73);
  v4 = (struct ID2D1PrivateCompositorBuffer *)*((_QWORD *)this + 72);
  v10 = 0uLL;
  v11 = 0uLL;
  v5 = CPrimitiveGroupDrawListGenerator::Create(v4, v3, &v11, &v10, (unsigned int *)v9, &v12);
  v6 = v5;
  if ( v5 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v5, 0x2AEu, 0LL);
    v7 = v12;
  }
  else
  {
    *a2 = v12;
    v7 = 0LL;
  }
  if ( v7 )
  {
    (*(void (__fastcall **)(CPrimitiveGroupDrawListGenerator *))(*(_QWORD *)v7 + 8LL))(v7);
  }
  return v6;
}
