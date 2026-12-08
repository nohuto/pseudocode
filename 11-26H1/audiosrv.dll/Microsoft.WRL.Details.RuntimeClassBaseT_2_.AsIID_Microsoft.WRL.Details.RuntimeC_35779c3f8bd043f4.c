/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAudioGraphCallback@@UIVolumeStrip@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAudioGraphCallback@@UIVolumeStrip@@@123@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ??$MakeAndInitialize@VCVolumeStrip@@UIVolumeStrip@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIVolumeStrip@@AEAPEBG@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAudioGraphCallback,IVolumeStrip>>(
        IMMDevice *a1,
        GUID *a2,
        _QWORD *a3)
{
  unsigned int v3; // ebx

  v3 = 0;
  *a3 = 0LL;
  if ( a2->Data1 )
  {
    if ( a2->Data1 == 796074085 )
    {
      if ( *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_2f732065_eff0_4c7c_8fc1_363851b1f1d7.Data2
        && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_2f732065_eff0_4c7c_8fc1_363851b1f1d7.Data4
        && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_2f732065_eff0_4c7c_8fc1_363851b1f1d7.Data4[4] )
      {
        goto LABEL_13;
      }
    }
    else if ( a2->Data1 == -1678509241
           && *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_9bf3fb47_8d17_4c1e_9991_b226eccf9682.Data2
           && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_9bf3fb47_8d17_4c1e_9991_b226eccf9682.Data4
           && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_9bf3fb47_8d17_4c1e_9991_b226eccf9682.Data4[4] )
    {
      ++a1;
LABEL_13:
      *a3 = a1;
      ((void (__fastcall *)(IMMDevice *))a1->lpVtbl->AddRef)(a1);
      return v3;
    }
    return (unsigned int)-2147467262;
  }
  if ( *(_DWORD *)&a2->Data2 != *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data2
    || *(_DWORD *)a2->Data4 != *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
    || *(_DWORD *)&a2->Data4[4] != *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
  {
    return (unsigned int)-2147467262;
  }
  *a3 = a1;
  ((void (__fastcall *)(IMMDevice *))a1->lpVtbl->AddRef)(a1);
  return 0LL;
}
