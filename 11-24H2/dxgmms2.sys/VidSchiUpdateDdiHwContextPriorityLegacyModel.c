/*
 * XREFs of VidSchiUpdateDdiHwContextPriorityLegacyModel
 * Callers:
 *     VidSchiUpdateDdiHwContextPriority
 * Callees:
 *     ?DdiSetContextSchedulingProperties@ADAPTER_RENDER@@QEAAJPEBU_DXGKARG_SETCONTEXTSCHEDULINGPROPERTIES@@@Z
 *     McTemplateK0pqqqtttqq_EtwWriteTransfer
 */

_UNKNOWN **__fastcall VidSchiUpdateDdiHwContextPriorityLegacyModel(__int64 a1)
{
  _UNKNOWN **result; // rax
  __int64 v3; // rax
  __int64 v4; // rbx
  int v5; // r15d
  __int64 v6; // rdx
  __int64 v7; // rsi
  _DWORD *v8; // rdx
  unsigned int v9; // ecx
  __int64 v10; // r8
  _DWORD *v11; // rcx
  int v12; // eax
  int v13; // eax
  int v14; // eax
  unsigned int v15; // r8d
  __int64 v16; // r9
  __int64 v17; // rdx
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+0h] BYREF

  result = &retaddr;
  if ( (*(_DWORD *)(a1 + 56) & 0x1000) != 0 )
  {
    return result;
  }
  v3 = *(_QWORD *)(a1 + 8);
  v4 = a1 + 96;
  v5 = 1;
  *(_OWORD *)(a1 + 96) = 0LL;
  *(_OWORD *)(a1 + 112) = 0LL;
  *(_OWORD *)(a1 + 128) = 0LL;
  v6 = *(_QWORD *)(v3 + 40);
  v7 = *(_QWORD *)(v3 + 32);
  if ( !*(_BYTE *)(a1 + 148) )
  {
    v10 = *(_QWORD *)(*(_QWORD *)(v6 + 32) + 8LL * *(unsigned int *)(v7 + 4));
    if ( *(_BYTE *)(v10 + 5) )
    {
      v11 = (_DWORD *)(a1 + 104);
      *(_DWORD *)(v4 + 8) = 3;
      v12 = *(_DWORD *)(v7 + 208);
LABEL_25:
      *(_DWORD *)(v4 + 12) = v12;
      goto LABEL_28;
    }
    if ( *(_BYTE *)(v10 + 4) )
    {
      v11 = (_DWORD *)(a1 + 104);
      *(_DWORD *)(v4 + 8) = 3;
      v12 = *(_DWORD *)(v7 + 212);
      goto LABEL_25;
    }
    v13 = *(_DWORD *)(v6 + 24);
    if ( v13 )
    {
      if ( v13 == 5 )
      {
        v11 = (_DWORD *)(a1 + 104);
        if ( !*(_BYTE *)(v6 + 2632) )
        {
          *v11 = 3;
          v12 = *(_DWORD *)(a1 + 68);
          goto LABEL_25;
        }
        goto LABEL_20;
      }
      v14 = *(_DWORD *)(a1 + 76) & 1;
      if ( *(_BYTE *)(v7 + 7072) )
      {
        if ( !v14 && *(_DWORD *)(a1 + 80) )
        {
          v11 = (_DWORD *)(a1 + 104);
          *(_DWORD *)(v4 + 8) = *(_DWORD *)(a1 + 68) != -7;
          goto LABEL_28;
        }
        v11 = (_DWORD *)(a1 + 104);
        goto LABEL_20;
      }
      v11 = (_DWORD *)(a1 + 104);
      if ( v14 )
      {
LABEL_20:
        *v11 = 2;
        goto LABEL_28;
      }
      if ( *(_DWORD *)(a1 + 68) != -7 )
      {
        *v11 = 1;
        goto LABEL_28;
      }
    }
    else
    {
      v11 = (_DWORD *)(a1 + 104);
    }
    *v11 = 0;
LABEL_28:
    if ( *(_BYTE *)(v7 + 7072) )
    {
      if ( *(_DWORD *)(a1 + 68) == -7 )
      {
        *v11 = 0;
        *(_DWORD *)(v4 + 12) = 0;
      }
      v8 = v11;
    }
    else
    {
      v8 = v11;
      if ( *(_BYTE *)(v7 + 7065) && *(_DWORD *)(a1 + 68) == -7 )
      {
        *v11 = 0;
        *(_DWORD *)(v4 + 12) = 0;
      }
    }
    goto LABEL_35;
  }
  v8 = (_DWORD *)(a1 + 104);
  v9 = gulPublicPriorityToSchedulingPriority[*(unsigned int *)(a1 + 144)];
  if ( v9 <= 0x10 )
  {
    if ( v9 == 16 )
    {
      *v8 = 2;
    }
    else
    {
      *v8 = v9 != 0;
    }
  }
  else
  {
    *v8 = 3;
    *(_DWORD *)(v4 + 12) = *(_DWORD *)(a1 + 144);
  }
LABEL_35:
  if ( (byte_140082241 & 1) != 0 )
  {
    v15 = *(_DWORD *)(a1 + 80);
    if ( v15 <= 2 || v15 - 5 <= 1 )
    {
      v5 = *(_DWORD *)(a1 + 80);
    }
    v16 = *(_QWORD *)(a1 + 24);
    v17 = (unsigned int)*v8;
    if ( !v16 || (*(_DWORD *)(a1 + 56) & 0x40) != 0 )
    {
      v16 = a1;
    }
    McTemplateK0pqqqtttqq_EtwWriteTransfer(
      *(unsigned int *)(a1 + 76),
      v17,
      *(unsigned __int8 *)(v7 + 7063),
      v16,
      *(_DWORD *)(a1 + 144),
      v17,
      *(_DWORD *)(v4 + 12),
      *(unsigned __int8 *)(v7 + 7062),
      *(unsigned __int8 *)(v7 + 7065),
      *(unsigned __int8 *)(v7 + 7063),
      *(_DWORD *)(a1 + 76),
      v5);
  }
  *(_DWORD *)(v4 + 16) = *(_DWORD *)(a1 + 72);
  *(_QWORD *)v4 = *(_QWORD *)(a1 + 48);
  *(_QWORD *)(v4 + 24) = 20000LL;
  *(_QWORD *)(v4 + 32) = 10000LL;
  *(_QWORD *)(v4 + 40) = 0LL;
  return (_UNKNOWN **)ADAPTER_RENDER::DdiSetContextSchedulingProperties(
                        *(ADAPTER_RENDER **)(*(_QWORD *)(v7 + 16) + 3176LL),
                        (const struct _DXGKARG_SETCONTEXTSCHEDULINGPROPERTIES *)v4);
}
