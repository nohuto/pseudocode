/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e41615026592dc0c7b84e1c09d13641f___::CTaskWrapper__lambda_e41615026592dc0c7b84e1c09d13641f_____lambda_e41615026592dc0c7b84e1c09d13641f___ @ 0x1803E680C
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_e41615026592dc0c7b84e1c09d13641f___ @ 0x1803E68C0 (Windows--Internal--ComTaskPool--QueueTask__lambda_e41615026592dc0c7b84e1c09d13641f___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180022D78 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e41615026592dc0c7b84e1c09d13641f___::CTaskWrapper__lambda_e41615026592dc0c7b84e1c09d13641f_____lambda_e41615026592dc0c7b84e1c09d13641f___(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rcx
  _OWORD *v5; // rdx
  _OWORD *v6; // rax
  __int128 v7; // xmm1

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((_QWORD *)a1);
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( a1 + 16 != a2 )
  {
    *(_QWORD *)(a1 + 16) = *(_QWORD *)a2;
    *(_QWORD *)a2 = 0LL;
  }
  v4 = 4LL;
  *(_DWORD *)(a1 + 24) = *(_DWORD *)(a2 + 8);
  v5 = (_OWORD *)(a1 + 28);
  v6 = (_OWORD *)(a2 + 12);
  do
  {
    *v5 = *v6;
    v5[1] = v6[1];
    v5[2] = v6[2];
    v5[3] = v6[3];
    v5[4] = v6[4];
    v5[5] = v6[5];
    v5[6] = v6[6];
    v5 += 8;
    v7 = v6[7];
    v6 += 8;
    *(v5 - 1) = v7;
    --v4;
  }
  while ( v4 );
  *(_QWORD *)v5 = *(_QWORD *)v6;
  *(_QWORD *)a1 = &off_180627FC8;
  return a1;
}
