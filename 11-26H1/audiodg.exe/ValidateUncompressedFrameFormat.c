/*
 * XREFs of ?ValidateUncompressedFrameFormat@@YAJPEAUIAudioMediaType@@@Z
 * Callers:
 *     ?CreateConnection@CDeviceGraphObjectCache@@UEAAJPEAUAPO_CONNECTION_DESCRIPTOR@@PEA_K@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall ValidateUncompressedFrameFormat(struct IAudioMediaType *a1)
{
  __int64 v1; // rdx
  __int64 v2; // rcx
  unsigned __int16 v3; // bx
  unsigned int v4; // edi
  float v5; // xmm6_4
  unsigned int v6; // esi
  __int64 result; // rax

  if ( !a1 )
  {
    return 2147500035LL;
  }
  v1 = ((__int64 (__fastcall *)(struct IAudioMediaType *))a1->lpVtbl->GetAudioFormat)(a1);
  v2 = 18LL;
  v3 = *(_WORD *)(v1 + 2);
  v4 = *(unsigned __int16 *)(v1 + 14);
  v5 = (float)*(int *)(v1 + 4);
  if ( *(_WORD *)v1 != 0xFFFE )
  {
    v2 = 14LL;
  }
  v6 = *(unsigned __int16 *)(v2 + v1);
  if ( _isnan(v5) )
  {
    return 2147942487LL;
  }
  if ( v5 <= 0.0 )
  {
    return 2147942487LL;
  }
  if ( !v3 )
  {
    return 2147942487LL;
  }
  if ( v4 < 8 )
  {
    return 2147942487LL;
  }
  if ( !(_WORD)v6 )
  {
    return 2147942487LL;
  }
  if ( (v4 & 0xFFFFFFF8) < v6 )
  {
    return 2147942487LL;
  }
  if ( v3 > 0x1000u )
  {
    return 2147942487LL;
  }
  result = 0LL;
  if ( v4 >> 3 > 0x20 )
  {
    return 2147942487LL;
  }
  return result;
}
