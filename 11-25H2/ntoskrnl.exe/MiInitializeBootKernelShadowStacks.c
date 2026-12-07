/*
 * XREFs of MiInitializeBootKernelShadowStacks
 * Callers:
 *     MiInitSystem
 * Callees:
 *     MiInitializeBootKernelShadowStack
 *     MiInitializeBootShadowStackPage
 */

void __fastcall MiInitializeBootKernelShadowStacks(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rsi

  if ( (_BYTE)KiKernelCetEnabled )
  {
    MiFlags |= 0x20000000000uLL;
  }
  if ( (MiFlags & 0x20000000000LL) != 0 || *(_QWORD *)(*(_QWORD *)(a1 + 240) + 3728LL) )
  {
    MiInitializeBootKernelShadowStack(*(_QWORD *)(*(_QWORD *)(a1 + 240) + 3720LL));
    MiInitializeBootKernelShadowStack(*(_QWORD *)(*(_QWORD *)(a1 + 240) + 3712LL));
    v2 = 8LL;
    v3 = 4LL;
    do
    {
      MiInitializeBootKernelShadowStack(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 240) + 3728LL) + v2));
      v2 += 8LL;
      --v3;
    }
    while ( v3 );
    MiInitializeBootShadowStackPage(
      ((*(_QWORD *)(*(_QWORD *)(a1 + 240) + 3728LL) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL,
      1);
  }
}
