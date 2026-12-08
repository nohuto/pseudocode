/*
 * XREFs of NtfsTriggerProactiveScan
 * Callers:
 *     NtfsDecideCorruption
 *     NtfsForceProactiveScan
 *     NtfsProcessPseudoCorruption
 * Callees:
 *     NtfsSetVolumeInformationFlags
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTriggerFullChkdsk
 */

__int64 __fastcall NtfsTriggerProactiveScan(__int64 a1, __int64 a2, __int64 *a3)
{
  unsigned int v6; // esi
  _ERESOURCE *v7; // r15
  __int64 v8; // rdx
  __int64 v9; // r8
  unsigned __int64 v10; // rax
  _BOOL8 v11; // rax
  __int64 v12; // rax
  int v13; // ecx
  char v15; // [rsp+30h] [rbp-28h]

  v6 = 0;
  v15 = 0;
  v7 = (_ERESOURCE *)(a2 + 6800);
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 6800)) )
  {
    ExAcquireResourceExclusiveLite(v7, 1u);
    v15 = 1;
  }
  if ( !a3 )
  {
    v12 = *(_QWORD *)(a2 + 7120);
    goto LABEL_14;
  }
  v8 = *(unsigned __int16 *)(a2 + 7062);
  v9 = *((unsigned __int16 *)a3 + 3);
  v10 = v9 - v8;
  if ( (unsigned __int16)v8 >= (unsigned __int16)v9 )
  {
    v10 = *(unsigned __int16 *)(a2 + 7062) - v9;
  }
  if ( v10 <= 0x8000 )
  {
    LODWORD(v11) = (unsigned __int16)v8 < (unsigned __int16)v9;
  }
  else
  {
    v11 = (unsigned __int16)v8 > (unsigned __int16)v9;
  }
  if ( v11 || (_WORD)v8 == (_WORD)v9 && (*(_QWORD *)(a2 + 7056) & 0xFFFFFFFFFFFFuLL) < (*a3 & 0xFFFFFFFFFFFFuLL) )
  {
    v12 = *a3;
LABEL_14:
    *(_QWORD *)(a2 + 7056) = v12;
  }
  if ( (*(_DWORD *)(a2 + 6904) & 0x5000) != 0 )
  {
    v6 = NtfsTriggerFullChkdsk(a1, a2);
  }
  else if ( (*(_DWORD *)(a2 + 6908) & 4) == 0 )
  {
    v13 = *(_DWORD *)(a2 + 4);
    if ( (v13 & 0x8000823) == 1 && *(_QWORD *)(a2 + 192) )
    {
      if ( (v13 & 0x2000000) != 0 )
      {
        v6 = -1073741662;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x4205FDu);
        }
      }
      else
      {
        NtfsSetVolumeInformationFlags(a1, a2, 0x200u, 0x200u, 0, 0LL);
      }
    }
    else
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, (v13 & 0x20) != 0 ? -1073741431 : -1073741202, 0x4205F3u);
      }
      v6 = (*(_DWORD *)(a2 + 4) & 0x20) != 0 ? -1073741431 : -1073741202;
    }
  }
  if ( v15 )
  {
    ExReleaseResourceLite((PERESOURCE)(a2 + 6800));
  }
  return v6;
}
