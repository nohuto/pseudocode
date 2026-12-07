/*
 * XREFs of ?ValidateStreamGroupDescriptor@@YAJPEAUSTREAM_GROUP_DESCRIPTOR@@@Z
 * Callers:
 *     ?Initialize@CStreamGroup@@UEAAJPEAUSTREAM_GROUP_DESCRIPTOR@@PEAUIUnknown@@PEAUIAudioGraphCallback@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall ValidateStreamGroupDescriptor(struct STREAM_GROUP_DESCRIPTOR *a1)
{
  __int64 result; // rax
  unsigned int v2; // r8d
  _WORD *v3; // rax

  if ( *(_DWORD *)a1 > 3u )
  {
    return 2147942487LL;
  }
  v2 = *((_DWORD *)a1 + 3);
  if ( !v2 )
  {
    if ( *((_DWORD *)a1 + 21) )
    {
      return 2147942487LL;
    }
  }
  if ( (unsigned int)(*(_DWORD *)a1 - 2) <= 1 && (*((_DWORD *)a1 + 21) || *((_QWORD *)a1 + 2)) )
  {
    return 2147942487LL;
  }
  v3 = (_WORD *)*((_QWORD *)a1 + 2);
  if ( v3 )
  {
    if ( v2 < 0x12 || v2 < 0x28 && *v3 == 0xFFFE )
    {
      return 2147942487LL;
    }
  }
  if ( *((_DWORD *)a1 + 9) < 0x12u || **((_WORD **)a1 + 5) == 0xFFFE && *((_DWORD *)a1 + 9) < 0x28u )
  {
    return 2147942487LL;
  }
  if ( !*((_DWORD *)a1 + 20) )
  {
    return 0LL;
  }
  result = 2147942487LL;
  if ( *((_DWORD *)a1 + 20) == 3 )
  {
    return 0LL;
  }
  return result;
}
