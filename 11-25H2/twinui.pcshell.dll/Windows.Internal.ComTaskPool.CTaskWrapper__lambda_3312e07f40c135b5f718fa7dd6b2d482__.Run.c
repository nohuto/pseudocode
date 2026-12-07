/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_3312e07f40c135b5f718fa7dd6b2d482_@@@ComTaskPool@Internal@Windows@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?TerminateAppCorrelated@@YAXIPEBGAEBU_GUID@@I@Z
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_3312e07f40c135b5f718fa7dd6b2d482_>::Run(
        __int64 a1)
{
  const unsigned __int16 *v1; // rdx

  v1 = (const unsigned __int16 *)(a1 + 24);
  if ( *(_QWORD *)(a1 + 48) > 7uLL )
  {
    v1 = *(const unsigned __int16 **)v1;
  }
  TerminateAppCorrelated(*(_DWORD *)(a1 + 16), v1, (const struct _GUID *)(a1 + 56), *(_DWORD *)(a1 + 72));
}
