/*
 * XREFs of StorEtwNVMeICEInterfaceEvent2
 * Callers:
 *     AddNvmeIceInterfaceToList
 *     GetNvmeIceInterface
 *     RaidAcquireNvmeIceKeyResources
 *     RaidNvmeIceConfigureExclusionRanges
 *     RaidNvmeIceIoStart
 *     RemoveNvmeIceInterfaceFromList
 *     StorEtwNVMeICEInterfaceEvent
 * Callees:
 *     McTemplateK0qjzzzxz_EtwWriteTransfer
 */

void __fastcall StorEtwNVMeICEInterfaceEvent2(__int64 a1, const wchar_t *a2, __int64 a3, const wchar_t *a4, int a5)
{
  __int64 v6; // rax
  const wchar_t *v7; // rdx
  const wchar_t *v8; // rdx
  const wchar_t *v9; // rdx

  if ( a4 )
  {
    v6 = -1LL;
    do
    {
      ++v6;
    }
    while ( a4[v6] );
    if ( (unsigned int)(v6 - 1) <= 0x3F )
    {
      if ( a5 == 2 )
      {
        if ( (byte_140176518 & 1) != 0 )
        {
          v9 = (const wchar_t *)&unk_1401552C8;
          if ( *(_QWORD *)(a1 + 5080) )
          {
            v9 = *(const wchar_t **)(a1 + 5080);
          }
          McTemplateK0qjzzzxz_EtwWriteTransfer(
            a1 + 5064,
            &EventNVMeICEInterfaceError,
            a3,
            *(_DWORD *)(a1 + 56),
            a1 + 5064,
            *(const wchar_t **)(a1 + 4720),
            v9,
            a2,
            a3,
            a4);
        }
      }
      else if ( a5 == 3 )
      {
        if ( byte_140176517 < 0 )
        {
          v8 = (const wchar_t *)&unk_1401552C8;
          if ( *(_QWORD *)(a1 + 5080) )
          {
            v8 = *(const wchar_t **)(a1 + 5080);
          }
          McTemplateK0qjzzzxz_EtwWriteTransfer(
            a1 + 5064,
            &EventNVMeICEInterfaceWarning,
            a3,
            *(_DWORD *)(a1 + 56),
            a1 + 5064,
            *(const wchar_t **)(a1 + 4720),
            v8,
            a2,
            a3,
            a4);
        }
      }
      else if ( (byte_140176517 & 0x40) != 0 )
      {
        v7 = (const wchar_t *)&unk_1401552C8;
        if ( *(_QWORD *)(a1 + 5080) )
        {
          v7 = *(const wchar_t **)(a1 + 5080);
        }
        McTemplateK0qjzzzxz_EtwWriteTransfer(
          a1 + 5064,
          &EventNVMeICEInterfaceInformational,
          a3,
          *(_DWORD *)(a1 + 56),
          a1 + 5064,
          *(const wchar_t **)(a1 + 4720),
          v7,
          a2,
          a3,
          a4);
      }
    }
  }
}
