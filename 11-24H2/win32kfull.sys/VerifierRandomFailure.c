/*
 * XREFs of ?VerifierRandomFailure@@YAHK@Z
 * Callers:
 *     VerifierBRUSHOBJ_pvAllocRbrush
 *     VerifierCLIPOBJ_ppoGetPath
 *     VerifierEngAllocMem
 *     VerifierEngAllocUserMem
 *     VerifierEngCreateBitmap
 *     VerifierEngCreateClip
 *     VerifierEngCreateDeviceBitmap
 *     VerifierEngCreateDeviceSurface
 *     VerifierEngCreateDriverObj
 *     VerifierEngCreatePalette
 *     VerifierEngCreatePath
 *     VerifierEngCreateRedirectionDeviceBitmap
 *     VerifierEngCreateWnd
 * Callees:
 *     <none>
 */

__int64 __fastcall VerifierRandomFailure(int a1, int a2)
{
  unsigned int v2; // edi
  __int64 v3; // rbx

  v2 = 0;
  v3 = *(_QWORD *)(W32GetSessionState(a1, a2) + 96);
  if ( (*(_DWORD *)(v3 + 4768) & 4) != 0 )
  {
    if ( *(_DWORD *)(v3 + 4772) )
    {
      goto LABEL_6;
    }
    if ( *(__int64 *)&SharedUserData.SystemTime.LowPart > *(_QWORD *)(v3 + 4760) + 0x117D78400LL )
    {
      *(_DWORD *)(v3 + 4772) = 1;
      *(_DWORD *)(v3 + 4776) = SharedUserData.SystemTime.LowPart;
    }
    if ( *(_DWORD *)(v3 + 4772) )
    {
LABEL_6:
      if ( (RtlRandom((PULONG)(v3 + 4776)) & *(_DWORD *)(v3 + 4780)) == 0 )
      {
        return 1;
      }
    }
  }
  return v2;
}
