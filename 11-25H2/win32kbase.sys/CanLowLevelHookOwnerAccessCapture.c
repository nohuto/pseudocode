/*
 * XREFs of CanLowLevelHookOwnerAccessCapture
 * Callers:
 *     <none>
 * Callees:
 *     ?IsAntiTamperAccessAllowed@UIPrivilegeIsolation@@YA_NAEBUUIPIAccessor@@0@Z
 *     ?IsUIPIAccessAllowed@UIPrivilegeIsolation@@YA_NAEBUUIPIAccessor@@0W4AppContainerMatch@1@@Z
 *     _anonymous_namespace_::GetMouseProcessor
 *     _anonymous_namespace_::GetPtiFromInputDest
 *     EtwTraceUIPIInputError
 */

char __fastcall CanLowLevelHookOwnerAccessCapture(PETHREAD *a1, __int64 a2)
{
  int v2; // ebx
  __int64 MouseProcessor; // rax
  const struct UIPIAccessor *v5; // r8
  char v6; // di
  __int64 v7; // rsi
  char IsUIPIAccessAllowed; // al
  __int64 v9; // r8
  int v10; // eax
  __int64 v12; // [rsp+30h] [rbp-18h] BYREF
  int v13; // [rsp+38h] [rbp-10h]

  v2 = a2;
  MouseProcessor = anonymous_namespace_::GetMouseProcessor((__int64)a1, a2);
  v6 = 1;
  if ( MouseProcessor )
  {
    v7 = _InterlockedCompareExchange((volatile signed __int32 *)(MouseProcessor + 4416), 1, 1)
       ? anonymous_namespace_::GetPtiFromInputDest((CInputDest *)(MouseProcessor + 4296), 2LL, (__int64)v5)
       : 0LL;
    if ( v7 )
    {
      v6 = 0;
      if ( v2 )
      {
        if ( v2 != 1 )
        {
LABEL_11:
          v9 = *(_QWORD *)(v7 + 472);
          v10 = *(_DWORD *)(v9 + 8);
          v12 = *(_QWORD *)v9;
          v13 = v10;
          EtwTraceUIPIInputError(a1, (PETHREAD *)v7, v9, &v12, 6);
          return v6;
        }
        IsUIPIAccessAllowed = UIPrivilegeIsolation::IsUIPIAccessAllowed(
                                (_DWORD *)a1[58] + 74,
                                (_DWORD *)(*(_QWORD *)(v7 + 464) + 296LL),
                                0);
      }
      else
      {
        IsUIPIAccessAllowed = UIPrivilegeIsolation::IsAntiTamperAccessAllowed(
                                (PETHREAD)((char *)a1[58] + 296),
                                (const struct UIPIAccessor *)(*(_QWORD *)(v7 + 464) + 296LL),
                                v5);
      }
      v6 = IsUIPIAccessAllowed;
      if ( !IsUIPIAccessAllowed )
      {
        goto LABEL_11;
      }
    }
  }
  return v6;
}
