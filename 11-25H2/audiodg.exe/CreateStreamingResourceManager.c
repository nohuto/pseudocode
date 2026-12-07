/*
 * XREFs of ?CreateStreamingResourceManager@@YAJPEAPEAUIAudioStreamingResourceRegistration@@@Z
 * Callers:
 *     ?GetStreamingResourceManagerInternal@CAudioDeviceGraph@@AEAAJPEAPEAUIAudioStreamingResourceRegistration@@@Z
 * Callees:
 *     ??$MakeAndInitialize@VGraphStreamingResourceManager@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVGraphStreamingResourceManager@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CreateStreamingResourceManager(struct IAudioStreamingResourceRegistration **a1)
{
  int v2; // edi
  GraphStreamingResourceManager *v3; // rbx
  GraphStreamingResourceManager *v5; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v5 = 0LL;
  v2 = Microsoft::WRL::Details::MakeAndInitialize<GraphStreamingResourceManager,GraphStreamingResourceManager,>(&v5);
  if ( v2 >= 0 )
  {
    v3 = v5;
    v2 = (**(__int64 (__fastcall ***)(GraphStreamingResourceManager *, GUID *, struct IAudioStreamingResourceRegistration **))v5)(
           v5,
           &GUID_be7a4789_2891_49b3_923e_dc97de058472,
           a1);
    (*(void (__fastcall **)(GraphStreamingResourceManager *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return (unsigned int)v2;
}
