/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_48c02f0fb1e66467e25833e8a74c919e___::CTaskWrapper__lambda_48c02f0fb1e66467e25833e8a74c919e_____lambda_48c02f0fb1e66467e25833e8a74c919e___ @ 0x18017D9AC
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_48c02f0fb1e66467e25833e8a74c919e___ @ 0x18017F9D4 (Windows--Internal--ComTaskPool--QueueTask__lambda_48c02f0fb1e66467e25833e8a74c919e___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180050B18 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_48c02f0fb1e66467e25833e8a74c919e___::CTaskWrapper__lambda_48c02f0fb1e66467e25833e8a74c919e_____lambda_48c02f0fb1e66467e25833e8a74c919e___(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((_QWORD *)a1);
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( a1 + 16 != a2 )
  {
    *(_QWORD *)(a1 + 16) = *(_QWORD *)a2;
    *(_QWORD *)a2 = 0LL;
  }
  *(_QWORD *)(a1 + 32) = *(_QWORD *)(a2 + 16);
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a2 + 24);
  v4 = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = v4;
  *(_BYTE *)(a1 + 48) = 0;
  *(_BYTE *)(a2 + 32) = 1;
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(a2 + 40);
  *(_QWORD *)(a1 + 72) = *(_QWORD *)(a2 + 56);
  *(_QWORD *)(a1 + 80) = *(_QWORD *)(a2 + 64);
  v5 = *(_QWORD *)(a2 + 48);
  *(_QWORD *)(a2 + 48) = 0LL;
  *(_QWORD *)(a2 + 64) = 0LL;
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = v5;
  *(_BYTE *)(a1 + 88) = 0;
  *(_BYTE *)(a2 + 72) = 1;
  *(_QWORD *)a1 = &off_1803DF740;
  return a1;
}
