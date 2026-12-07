/*
 * XREFs of ?AddHead@?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@QEAAPEAU__POSITION@@AEBQEAVCConnectionNode@@@Z
 * Callers:
 *     ?AttachEndpointToConnection@CAudioProcessor2@@AEAAJ_KPEAUIAudioEndpoint@@AEAV?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@PEAPEAVCConnectionNode@@@Z
 *     ?AttachEndpointToConnection@CAudioProcessor@@AEAAJ_KPEAUIAudioEndpoint@@AEAV?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@PEAPEAVCConnectionNode@@@Z
 *     ?CopyEndpointList@CProcessingData@@AEAAXAEAV?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@AEBV23@@Z
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?Create@CAtlPlex@ATLRT@@SAPEAU12@AEAPEAU12@_K1@Z
 */

struct ATLRT::CAtlPlex *__fastcall ATLRT::CAtlList<CConnectionNode *,CConnectionNodeTraits>::AddHead(
        struct ATLRT::CAtlPlex **a1,
        _QWORD *a2)
{
  struct ATLRT::CAtlPlex *v3; // rsi
  struct ATLRT::CAtlPlex *v5; // rdx
  struct ATLRT::CAtlPlex *v6; // rcx
  struct ATLRT::CAtlPlex *result; // rax
  struct ATLRT::CAtlPlex *v8; // rax
  int v9; // r8d
  struct ATLRT::CAtlPlex *i; // rdx

  v3 = *a1;
  if ( !a1[4] )
  {
    v8 = ATLRT::CAtlPlex::Create(a1 + 3, *((unsigned int *)a1 + 10));
    if ( !v8 )
    {
      ATL::AtlThrowImpl(-2147024882);
    }
    v9 = *((_DWORD *)a1 + 10) - 1;
    for ( i = (struct ATLRT::CAtlPlex *)((char *)v8 + 16 * v9 + 8 * (unsigned int)v9 + 8); v9 >= 0; --v9 )
    {
      *(_QWORD *)i = a1[4];
      a1[4] = i;
      i = (struct ATLRT::CAtlPlex *)((char *)i - 24);
    }
  }
  v5 = a1[4];
  v6 = *(struct ATLRT::CAtlPlex **)v5;
  *((_QWORD *)v5 + 2) = *a2;
  a1[4] = v6;
  *((_QWORD *)v5 + 1) = 0LL;
  *(_QWORD *)v5 = v3;
  a1[2] = (struct ATLRT::CAtlPlex *)((char *)a1[2] + 1);
  if ( *a1 )
  {
    *((_QWORD *)*a1 + 1) = v5;
  }
  else
  {
    a1[1] = v5;
  }
  result = v5;
  *a1 = v5;
  return result;
}
