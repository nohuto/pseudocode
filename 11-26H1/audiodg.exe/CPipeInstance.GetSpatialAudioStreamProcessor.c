/*
 * XREFs of ?GetSpatialAudioStreamProcessor@CPipeInstance@@QEBAJPEAPEAUISpatialAudioStreamProcessor@@@Z
 * Callers:
 *     ?EngageSpatialAudioStreamProcessorAPO@CPipeInstance@@AEAAJPEAVCProcessNode@@PEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@@Z
 *     ?RegisterSpatialPipe@CAudioDeviceGraph@@AEAAJPEAVCPipeInstance@@_N@Z
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CPipeInstance::GetSpatialAudioStreamProcessor(
        CPipeInstance *this,
        struct ISpatialAudioStreamProcessor **a2)
{
  __int64 v3; // r8
  __int64 v4; // rdi
  __int64 v6; // rsi
  __int64 v7; // rbx
  __int64 v8; // rbx
  unsigned int v9; // edi
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF
  __int64 v11; // [rsp+48h] [rbp+10h]
  __int64 v12; // [rsp+50h] [rbp+18h]

  v12 = 0LL;
  *a2 = 0LL;
  v3 = *((_QWORD *)this + 3);
  v4 = *((_QWORD *)this + 9);
  while ( 1 )
  {
    if ( !v3 )
    {
      return 2147943568LL;
    }
    if ( !**(_QWORD **)(v4 + 16) )
    {
      ATL::AtlThrowImpl(-2147467259);
    }
    v6 = *(_QWORD *)(v3 + 8);
    v7 = *(_QWORD *)(v3 + 16);
    v4 = *(_QWORD *)(v4 + 8);
    if ( *(_DWORD *)(v7 + 40) == 2 )
    {
      break;
    }
LABEL_13:
    v3 = v6;
  }
  v8 = *(_QWORD *)(*(_QWORD *)(v7 + 32) + 40LL);
  v11 = v8;
  if ( v8 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
  }
  v10 = 0LL;
  if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v8)(v8, &GUID_f59db348_e341_49dd_9f94_03c17eae208f, &v10) < 0 )
  {
    if ( v10 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    goto LABEL_13;
  }
  v11 = 0LL;
  v12 = v8;
  if ( v10 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  v9 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct ISpatialAudioStreamProcessor **))v8)(
         v8,
         &GUID_f59db348_e341_49dd_9f94_03c17eae208f,
         a2);
  if ( v8 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return v9;
}
