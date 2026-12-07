/*
 * XREFs of StorEtwNVMeICEInterfaceEvent
 * Callers:
 *     RaidNvmeIceIoComplete
 *     RaidNvmeIceIoStart
 * Callees:
 *     StorEtwNVMeICEInterfaceEvent2
 */

void __fastcall StorEtwNVMeICEInterfaceEvent(__int64 a1, __int64 a2, __int64 a3, const wchar_t *a4, int a5)
{
  StorEtwNVMeICEInterfaceEvent2(a1, *(const wchar_t **)(a2 + 32), a3, a4, a5);
}
