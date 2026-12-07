/*
 * XREFs of GreGetTextCharacterExtra
 * Callers:
 *     ?xxxMNItemSize@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagWND@@HPEAUHDC__@@PEAUtagITEM@@HPEAUtagPOINT@@@Z
 *     xxxDrawMenuItem
 *     xxxDrawState
 * Callees:
 *     ??0UAPIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1DCOBJ@@QEAA@XZ
 */

__int64 __fastcall GreGetTextCharacterExtra(__int64 a1)
{
  unsigned int v1; // ebx
  _QWORD v3[11]; // [rsp+20h] [rbp-58h] BYREF

  v1 = 0;
  UAPIDCOBJ::UAPIDCOBJ((UAPIDCOBJ *)v3, a1);
  if ( v3[0] )
  {
    v1 = *(_DWORD *)(*(_QWORD *)(v3[0] + 976LL) + 280LL);
  }
  DCOBJ::~DCOBJ((DCOBJ *)v3);
  return v1;
}
