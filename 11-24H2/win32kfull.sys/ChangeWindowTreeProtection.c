/*
 * XREFs of ?ChangeWindowTreeProtection@@YAHPEAUtagWND@@K@Z
 * Callers:
 *     SetDisplayAffinity
 *     zzzComposeDesktop
 * Callees:
 *     ?Add@?$CDynamicArray@PEAUtagWND@@$0HHHAHDFF@@@QEAAJAEBQEAUtagWND@@@Z
 *     ?ProtectWindowBitmap@@YAHPEAUtagWND@@K@Z
 *     BuildHwndList
 *     Feature_DisplayAffinityFailClosed__private_IsEnabledDeviceUsageNoInline
 *     FreeHwndList
 *     HMValidateHandleNoSecure
 */

__int64 __fastcall ChangeWindowTreeProtection(struct tagWND *a1, char a2)
{
  unsigned int v3; // r15d
  struct tagBWL *v5; // r13
  int IsEnabledDeviceUsageNoInline; // edi
  __int64 v7; // rdx
  __int64 v8; // rax
  __int64 v9; // rdi
  __int64 v10; // rsi
  __int64 v11; // rax
  __int64 *i; // rbx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rbx
  char *v16; // rdi
  struct tagWND **v17; // rsi
  char *v19; // [rsp+20h] [rbp-10h] BYREF
  unsigned int v20; // [rsp+28h] [rbp-8h]
  int v21; // [rsp+2Ch] [rbp-4h]
  struct tagWND *v22; // [rsp+60h] [rbp+30h] BYREF
  __int64 v23; // [rsp+70h] [rbp+40h] BYREF

  v22 = a1;
  v3 = 0;
  v5 = BuildHwndList(a1, 1, 0LL, 1);
  if ( !v5 )
  {
    return v3;
  }
  v19 = 0LL;
  v20 = 0;
  v21 = 0;
  IsEnabledDeviceUsageNoInline = Feature_DisplayAffinityFailClosed__private_IsEnabledDeviceUsageNoInline();
  if ( (int)CDynamicArray<tagWND *,2003858261>::Add((__int64)&v19, &v22) < 0 )
  {
    if ( IsEnabledDeviceUsageNoInline )
    {
      goto LABEL_26;
    }
  }
  else
  {
    v8 = *((_QWORD *)a1 + 2);
    v9 = 0LL;
    v10 = *(_QWORD *)(v8 + 464);
    if ( a1 == *(struct tagWND **)(v8 + 1680) )
    {
      v11 = *(_QWORD *)(v8 + 1688);
      if ( v11 )
      {
        v9 = *(_QWORD *)(*(_QWORD *)(v11 + 16) + 464LL);
      }
    }
    for ( i = (__int64 *)((char *)v5 + 32); *i != 1; ++i )
    {
      LOBYTE(v7) = 1;
      v13 = HMValidateHandleNoSecure(*i, v7);
      v23 = v13;
      v7 = v13;
      if ( v13 && (*(_BYTE *)(*(_QWORD *)(v13 + 40) + 27LL) & 0x20) != 0 )
      {
        v14 = *(_QWORD *)(*(_QWORD *)(v13 + 16) + 464LL);
        if ( (a2 & 1) != 0 && v14 != v10 && v14 != v9 )
        {
          goto LABEL_26;
        }
        if ( (int)CDynamicArray<tagWND *,2003858261>::Add((__int64)&v19, &v23) < 0 )
        {
          goto LABEL_26;
        }
      }
    }
  }
  v15 = 0LL;
  v3 = 1;
  if ( v20 )
  {
    v16 = v19;
    while ( 1 )
    {
      v17 = (struct tagWND **)&v16[8 * v15];
      if ( !(unsigned int)ProtectWindowBitmap(*v17, a2) )
      {
        v3 = 0;
        if ( (a2 & 1) != 0 )
        {
          break;
        }
      }
      v15 = (unsigned int)(v15 + 1);
      if ( (unsigned int)v15 >= v20 )
      {
        goto LABEL_27;
      }
    }
    for ( ; (_DWORD)v15; LODWORD(v15) = v15 - 1 )
    {
      ProtectWindowBitmap(*--v17, 0);
    }
    goto LABEL_27;
  }
LABEL_26:
  v16 = v19;
LABEL_27:
  FreeHwndList(v5);
  if ( v16 )
  {
    Win32FreePool(v16);
  }
  return v3;
}
