/*
 * XREFs of ?_EnqueueDeferredDeltaReset@CManipulation@@AEAAJI@Z
 * Callers:
 *     ?GetProperty@CManipulation@@UEAAJIPEAVCExpressionValue@@@Z
 * Callees:
 *     ?GetManipulationManager@CComposition@@QEAAJPEAPEAVCManipulationManager@@@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CManipulation::_EnqueueDeferredDeltaReset(CManipulation *this, int a2)
{
  struct CManipulationManager *v2; // rbx
  int v4; // edx
  unsigned __int8 v5; // cl
  char v6; // al
  char v7; // cl
  CComposition *v8; // rbx
  signed __int32 ManipulationManager; // eax
  signed __int32 v10; // edi
  struct CManipulationManager *v12; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0LL;
  v12 = 0LL;
  v4 = a2 - 1;
  if ( v4 )
  {
    if ( v4 != 2 )
    {
      v10 = -2147024809;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x3A2u, 0LL);
      goto LABEL_9;
    }
    v5 = *((_BYTE *)this + 456);
    v6 = v5 | 2;
    v7 = v5 >> 1;
  }
  else
  {
    v7 = *((_BYTE *)this + 456);
    v6 = v7 | 1;
  }
  *((_BYTE *)this + 456) = v6;
  if ( (v7 & 1) != 0 )
  {
LABEL_8:
    v10 = 0;
    goto LABEL_9;
  }
  v8 = (CComposition *)*((_QWORD *)this + 3);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v12);
  ManipulationManager = CComposition::GetManipulationManager(v8, &v12);
  v10 = ManipulationManager;
  if ( ManipulationManager < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, ManipulationManager, 0x3A7u, 0LL);
    v2 = v12;
  }
  else
  {
    (*(void (__fastcall **)(CManipulation *))(*(_QWORD *)this + 8LL))(this);
    v2 = v12;
    v10 = (*(__int64 (__fastcall **)(_QWORD, __int64 (__fastcall *)(void *), CManipulation *, __int64))(**(_QWORD **)(*((_QWORD *)v12 + 2) + 5728LL) + 152LL))(
            *(_QWORD *)(*((_QWORD *)v12 + 2) + 5728LL),
            CManipulation::s_ResetDeltaProperties,
            this,
            4LL);
    if ( v10 >= 0 )
    {
      goto LABEL_8;
    }
    (*(void (__fastcall **)(CManipulation *))(*(_QWORD *)this + 16LL))(this);
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, 0x3B5u, 0LL);
  }
LABEL_9:
  if ( v2 )
  {
    (*(void (__fastcall **)(struct CManipulationManager *))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return (unsigned int)v10;
}
