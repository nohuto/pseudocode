/*
 * XREFs of ?EnsurePositionIsGreaterThanOrEqualToMin@CInteractionTracker2@@AEAAXW4PropertyValueMask@1@@Z
 * Callers:
 *     ?NotifyExpressionProcessingComplete@CInteractionTracker2@@UEAAXXZ
 *     ?SetMinPositionInternal@CInteractionTracker2@@AEAAXAEBUD2DVector3@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CInteractionTracker2::EnsurePositionIsGreaterThanOrEqualToMin(__int64 *a1, char a2)
{
  int v2; // eax
  __int64 v3; // rax
  __int64 result; // rax
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  int v6; // [rsp+28h] [rbp-20h]

  if ( !*((_DWORD *)a1 + 22) && (*((_BYTE *)a1 + 828) & 0x20) == 0 )
  {
    v2 = *((_DWORD *)a1 + 108);
    v5 = a1[53];
    v6 = v2;
    if ( (a2 & 1) != 0 )
    {
      LODWORD(v5) = fmaxf(*((float *)a1 + 106), *((float *)a1 + 109));
    }
    if ( (a2 & 2) != 0 )
    {
      HIDWORD(v5) = fmaxf(*((float *)a1 + 107), *((float *)a1 + 110));
    }
    v3 = *a1;
    v6 = 0;
    return (*(__int64 (__fastcall **)(__int64 *, __int64 *, _QWORD))(v3 + 472))(a1, &v5, 0LL);
  }
  return result;
}
