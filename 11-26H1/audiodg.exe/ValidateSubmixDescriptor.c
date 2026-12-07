/*
 * XREFs of ?ValidateSubmixDescriptor@@YAJPEAUSUBMIX_DESCRIPTOR@@@Z
 * Callers:
 *     ?Initialize@CSubmixImpl@@UEAAJPEAUSUBMIX_DESCRIPTOR@@PEAUIUnknown@@PEAUIAudioGraphCallback@@@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall ValidateSubmixDescriptor(struct SUBMIX_DESCRIPTOR *a1)
{
  unsigned int v1; // r8d
  _WORD *v2; // rax
  __int64 v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_DWORD *)a1 > 3u )
  {
    v4 = 176LL;
    goto LABEL_16;
  }
  v1 = *((_DWORD *)a1 + 4);
  if ( !v1 && *((_DWORD *)a1 + 23) )
  {
    v4 = 180LL;
    goto LABEL_16;
  }
  if ( (unsigned int)(*(_DWORD *)a1 - 2) <= 1 && (*((_DWORD *)a1 + 23) || *((_QWORD *)a1 + 3)) )
  {
    v4 = 185LL;
    goto LABEL_16;
  }
  if ( *((_DWORD *)a1 + 23) > 5u )
  {
    v4 = 188LL;
    goto LABEL_16;
  }
  v2 = (_WORD *)*((_QWORD *)a1 + 3);
  if ( v2 )
  {
    if ( v1 < 0x12 )
    {
      v4 = 193LL;
      goto LABEL_16;
    }
    if ( v1 < 0x28 && *v2 == 0xFFFE )
    {
      v4 = 194LL;
      goto LABEL_16;
    }
  }
  if ( *((_DWORD *)a1 + 10) < 0x12u )
  {
    v4 = 198LL;
  }
  else if ( **((_WORD **)a1 + 6) == 0xFFFE && *((_DWORD *)a1 + 10) < 0x28u )
  {
    v4 = 199LL;
  }
  else
  {
    if ( !*((_DWORD *)a1 + 22) || *((_DWORD *)a1 + 22) == 3 )
    {
      return 0LL;
    }
    v4 = 202LL;
  }
LABEL_16:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v4,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\submix.cpp",
    (const char *)0x80070057LL);
  return 2147942487LL;
}
