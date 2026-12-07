/*
 * XREFs of Menus::SetMenuUnderlineState
 * Callers:
 *     ?DoMenuOperation@Menus@@YA_NPEAUtagDOMENUOP@@@Z
 * Callees:
 *     HMValidateHandleWithDescriptor
 */

char __fastcall Menus::SetMenuUnderlineState(__int64 a1, char a2)
{
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rax
  __int64 v6; // rcx
  int v7; // eax
  unsigned int v8; // eax

  v3 = ValidateHwnd(a1);
  if ( v3 )
  {
    LOBYTE(v4) = 24;
    v5 = HMValidateHandleWithDescriptor(*(_QWORD *)(*(_QWORD *)(v3 + 40) + 344LL), v4, 0x20FF8u);
    if ( v5 )
    {
      v6 = *(_QWORD *)(v5 + 40);
      v7 = *(_DWORD *)(v6 + 40);
      if ( a2 )
      {
        if ( (v7 & 4) == 0 )
        {
          v8 = v7 | 4;
LABEL_8:
          *(_DWORD *)(v6 + 40) = v8;
          return 1;
        }
      }
      else if ( (v7 & 4) != 0 )
      {
        v8 = v7 & 0xFFFFFFFB;
        goto LABEL_8;
      }
    }
  }
  return 0;
}
