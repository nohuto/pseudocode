/*
 * XREFs of XilCoreCommand_AllocateResources
 * Callers:
 *     XilCommand_AllocateResources
 * Callees:
 *     CommonBuffer_AcquireBuffer
 *     WPP_RECORDER_SF_
 */

__int64 __fastcall XilCoreCommand_AllocateResources(__int64 a1)
{
  __int64 v3; // rcx
  __int64 v4; // rdi
  unsigned int *v5; // rdx
  __int64 result; // rax

  v3 = *(_QWORD *)(*(_QWORD *)a1 + 8LL);
  v4 = *(_QWORD *)(v3 + 88);
  v5 = CommonBuffer_AcquireBuffer(*(_KEVENT **)(v3 + 120), 0x200u, a1, 0x31646D43u);
  *(_QWORD *)(a1 + 16) = v5;
  result = 0LL;
  if ( v5 )
  {
    *(_DWORD *)(a1 + 32) = 31;
    *(_QWORD *)(a1 + 48) = *((_QWORD *)v5 + 2);
    *(_QWORD *)(a1 + 24) = *((_QWORD *)v5 + 3) + 496LL;
    *(_QWORD *)(a1 + 8) = *(_QWORD *)(v4 + 32) + 24LL;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        *(PVOID *)(*(_QWORD *)a1 + 16LL),
        2u,
        7u,
        0xAu,
        (LPGUID)&WPP_0ca11c42166c3ea98264a17e501f5a94_Traceguids);
    }
    return 3221225626LL;
  }
  return result;
}
