/*
 * XREFs of KeDisconnectInterrupt
 * Callers:
 *     IoDisconnectInterrupt
 *     KeConnectInterrupt
 * Callees:
 *     ?KiClearSystemPriority@@YAXPEAU_KTHREAD@@PEAJ@Z
 *     ?KiSetSystemPriorityThread@@YAXPEAU_KTHREAD@@JK@Z
 *     ExFreePoolWithTag
 *     KeMaskInterrupt
 *     KiDisconnectInterruptCommon
 *     KiDisconnectSecondaryInterrupt
 *     KiIntSteerDisable
 *     KiIsInterruptTypeSecondary
 */

__int64 __fastcall KeDisconnectInterrupt(__int64 *a1, unsigned __int8 a2, _KEVENT *a3)
{
  __int64 v3; // rbx
  __int64 *v5; // rdi
  unsigned int v6; // esi
  char IsInterruptTypeSecondary; // r13
  __int64 v8; // rbp
  int v9; // r8d
  __int64 *v10; // r14
  __int64 v11; // r15
  __int64 v12; // rbx
  int v13; // eax
  void *v14; // rcx
  __int64 v16; // rdx
  __int64 v17; // [rsp+20h] [rbp-28h]
  int v18; // [rsp+58h] [rbp+10h] BYREF

  v3 = a2;
  v5 = a1;
  v6 = 0;
  KeMaskInterrupt(a1, a2, a3, 0LL, v17);
  IsInterruptTypeSecondary = KiIsInterruptTypeSecondary(a3);
  v8 = (unsigned int)v3;
  KiIntSteerDisable(v5, v3);
  KiSetSystemPriorityThread((ULONG_PTR)KeGetCurrentThread(), 31, v9);
  if ( (_BYTE)v3 )
  {
    v10 = v5;
    v11 = (unsigned int)v3;
    do
    {
      v12 = *v10;
      if ( IsInterruptTypeSecondary )
      {
        v13 = KiDisconnectSecondaryInterrupt(*v10, a3);
      }
      else
      {
        v13 = KiDisconnectInterruptCommon(0, *v10, a3);
      }
      _InterlockedOr((volatile signed __int32 *)(v12 + 104), 1u);
      if ( v13 < 0 )
      {
        v6 = v13;
      }
      else if ( v13 == 296 )
      {
        v6 = 296;
      }
      ++v10;
      --v11;
    }
    while ( v11 );
    v3 = v8;
  }
  v18 = 31;
  KiClearSystemPriority((ULONG_PTR)KeGetCurrentThread(), &v18);
  v14 = *(void **)(*v5 + 272);
  if ( v14 )
  {
    if ( (_DWORD)v8 )
    {
      do
      {
        v16 = *v5++;
        *(_QWORD *)(v16 + 272) = 0LL;
        --v3;
      }
      while ( v3 );
    }
    ExFreePoolWithTag(v14, 'RIeK');
  }
  return v6;
}
